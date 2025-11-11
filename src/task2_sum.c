#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>

#define ARRAY_SIZE 8
int data_array[ARRAY_SIZE] = {1, 2, 3, 4, 5, 6, 7, 8};

typedef struct {
    int start_index;
    int end_index;
} ArrayRange;

void* compute_partial_sum(void* argument)
{
    ArrayRange* range = (ArrayRange*)argument;
    int partial_sum = 0;

    for(int i = range->start_index; i < range->end_index; i++){
        partial_sum += data_array[i];
    }

    printf("====| The thread %lu => Sum of half [%d..%d] => %d\n",
           (unsigned long)pthread_self(),
           range->start_index,
           range->end_index - 1,
           partial_sum);

    return NULL;
}

int main(void)
{
    pthread_t thread_first, thread_second;
    ArrayRange range_first  = {0, ARRAY_SIZE / 2};
    ArrayRange range_second = {ARRAY_SIZE / 2, ARRAY_SIZE};

    int result;

    result = pthread_create(&thread_first, NULL, compute_partial_sum, &range_first);
    if(result != 0){
        fprintf(stderr, "Error: pthread_create failed for first thread\n");
        return EXIT_FAILURE;
    }

    result = pthread_create(&thread_second, NULL, compute_partial_sum, &range_second);
    if(result != 0){
        fprintf(stderr, "Error: pthread_create failed for second thread\n");
        return EXIT_FAILURE;
    }

    pthread_join(thread_first, NULL);
    pthread_join(thread_second, NULL);

    return EXIT_SUCCESS;
}
