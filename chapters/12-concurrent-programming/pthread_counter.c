#define _POSIX_C_SOURCE 200809L
#include <pthread.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
enum { THREAD_COUNT = 2, ITERATIONS = 1000000 };
struct shared_state { uint64_t counter; pthread_mutex_t lock; };
static void *increment_many(void *argument)
{
    struct shared_state *state = argument;
    for (int i = 0; i < ITERATIONS; ++i) {
        int rc = pthread_mutex_lock(&state->lock);
        if (rc != 0) return (void *)1;
        ++state->counter;
        rc = pthread_mutex_unlock(&state->lock);
        if (rc != 0) return (void *)1;
    }
    return NULL;
}
int main(void)
{
    struct shared_state state = { .counter = 0, .lock = PTHREAD_MUTEX_INITIALIZER };
    pthread_t threads[THREAD_COUNT];
    int created = 0;
    for (; created < THREAD_COUNT; ++created) {
        int rc = pthread_create(&threads[created], NULL, increment_many, &state);
        if (rc != 0) {
            fprintf(stderr, "pthread_create: error %d\n", rc);
            break;
        }
    }
    int failed = (created != THREAD_COUNT);
    for (int i = 0; i < created; ++i) {
        void *thread_result = NULL;
        int rc = pthread_join(threads[i], &thread_result);
        if (rc != 0 || thread_result != NULL) failed = 1;
    }
    printf("counter = %llu (expected %llu)\n",
           (unsigned long long)state.counter,
           (unsigned long long)THREAD_COUNT * ITERATIONS);
    pthread_mutex_destroy(&state.lock);
    return failed ? EXIT_FAILURE : EXIT_SUCCESS;
}
