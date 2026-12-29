#include "common.h"

/* Removes thread from the queue whose head is *queue, relinking its neighbours. */
void __osDequeueThread(void **queue, void *thread) {
    void *cur = *queue;

    while (cur) {
        if (cur == thread) {
            *queue = *(void **)cur;
            return;
        }
        queue = (void **)cur;
        cur = *(void **)cur;
    }
}
