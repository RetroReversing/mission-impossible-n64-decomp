void func_80056F60(void *);
int func_80056FC0(char *);
void func_8005B6D0(s32);
extern s8 taskSlots;

void func_8005B500(void) {
    s32 i;
    char *p;

    i = 0;
    p = &taskSlots;
    while (i < func_80056FC0(p)) {
        i++;
        func_8005B6D0(i);
    }
    func_80056F60(p);
}
