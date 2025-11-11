#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>

void* print_number_sequence(void* argument)
{
    pthread_t thread_id = pthread_self();
    for(int number = 1; number <= 5; number++){
        printf("======| Thread %lu => %d\n", (unsigned long)thread_id, number);
    }
    return NULL;
}

int main(void)
{
    pthread_t thread_first, thread_second, thread_third;
    int result;

    result = pthread_create(&thread_first, NULL, print_number_sequence, NULL);
    if(result != 0){
        fprintf(stderr, "Error! => Failed to create first thread\n");
        return EXIT_FAILURE;
    }

    result = pthread_create(&thread_second, NULL, print_number_sequence, NULL);
    if(result != 0){
        fprintf(stderr, "Error! => Failed to create second thread\n");
        return EXIT_FAILURE;
    }

    result = pthread_create(&thread_third, NULL, print_number_sequence, NULL);
    if(result != 0){
        fprintf(stderr, "Error! => Failed to create third thread\n");
        return EXIT_FAILURE;
    }

    pthread_join(thread_first, NULL);
    pthread_join(thread_second, NULL);
    pthread_join(thread_third, NULL);

    return EXIT_SUCCESS;
}
