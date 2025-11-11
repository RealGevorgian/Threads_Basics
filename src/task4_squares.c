#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>

#define ELEMENT_COUNT 5
int input_numbers[ELEMENT_COUNT] = {1, 2, 3, 4, 5};

typedef struct{
    int number;
} ComputationTask;

void* calculate_square(void* argument)
{
    ComputationTask* task = (ComputationTask*)argument;
    int value = task->number;
    int square = value * value;
    printf("======| Square of %d is %d\n", value, square);
    free(task);
    return NULL;
}

int main(void)
{
    pthread_t thread_handles[ELEMENT_COUNT];

    for(int index = 0; index < ELEMENT_COUNT; index++){
        ComputationTask* task = malloc(sizeof(ComputationTask));
        if(!task){
            perror("malloc task");
            return EXIT_FAILURE;
        }
        task->number = input_numbers[index];

        int result = pthread_create(&thread_handles[index], NULL, calculate_square, task);
        if(result != 0){
            fprintf(stderr, "pthread_create failed for index %d\n", index);
            free(task);
            return EXIT_FAILURE;
        }
    }

    for(int index = 0; index < ELEMENT_COUNT; index++){
        int result = pthread_join(thread_handles[index], NULL);
        if(result != 0){
            fprintf(stderr, "pthread_join failed for index %d\n", index);
        }
    }

    return EXIT_SUCCESS;
}
