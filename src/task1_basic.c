#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>

void* thread_function(void* argument)
{
    pthread_t thread_id = pthread_self();
    printf("======| The thread %lu is running ... |======\n", (unsigned long)thread_id);
    return NULL;
}

int main(void)
{
    pthread_t thread_one, thread_two, thread_three;
    int result;

    result = pthread_create(&thread_one, NULL, thread_function, NULL);
    if(result != 0){ fprintf(stderr, "Error creating thread_one\n"); return EXIT_FAILURE; }

    result = pthread_create(&thread_two, NULL, thread_function, NULL);
    if(result != 0){ fprintf(stderr, "Error creating thread_two\n"); return EXIT_FAILURE; }

    result = pthread_create(&thread_three, NULL, thread_function, NULL);
    if(result != 0){ fprintf(stderr, "Error creating thread_three\n"); return EXIT_FAILURE; }

    pthread_join(thread_one, NULL);
    pthread_join(thread_two, NULL);
    pthread_join(thread_three, NULL);

    printf("======| All threads completed! |======\n");
    return EXIT_SUCCESS;
}
