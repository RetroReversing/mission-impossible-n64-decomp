s32 listGet(void *, s32);
int listCount(char *);
int taskIdOf(s32);
s32 func_800627DC(void *, s32);
void func_80057130(char *);
void func_8006273C(s32, s32);

/* Finds the interactor whose number is interactorId in the owner's list (an error is raised if none), prepares the field, then stores value as a 16-bit write into it. */
void setInteractorField(s32 owner, u16 interactorId, s32 field, s32 value) {
    s32 i;
    s32 id;
    char *list;

    id = interactorId & 0xFFFF;
    list = (char *)(owner + 0x24);
    i = 0;
    while (i < listCount(list) && (listGet(list, i) == 0 || taskIdOf(listGet(list, i)) != id)) {
        i++;
    }
    if (i == listCount(list)) {
        func_80057130("SOOL Engine: impossible to access an interactor with an incorrect interactor number.");
    }
    func_8006273C(listGet(list, i), field & 0xFFFF);
    id = interactorId & 0xFFFF;
    list = (char *)(owner + 0x24);
    i = 0;
    while (i < listCount(list) && (listGet(list, i) == 0 || taskIdOf(listGet(list, i)) != id)) {
        i++;
    }
    if (i == listCount(list)) {
        func_80057130("SOOL Engine: impossible to access an interactor with an incorrect interactor number.");
    }
    *(s16 *)func_800627DC(listGet(list, i), field & 0xFFFF) = value;
}
