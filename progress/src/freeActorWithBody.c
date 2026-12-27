void taskPoolFree(s32 *arg0);
s32 func_80054148(void *arg0);

void freeActorWithBody(void *arg0) {
    s32 *temp_a0;

    if (arg0 != NULL) {
        temp_a0 = *(s32 **)((s8 *)arg0 + 0xBC8);
        if (temp_a0 != NULL) {
            taskPoolFree(temp_a0);
        }
        func_80054148(arg0);
    }
}
