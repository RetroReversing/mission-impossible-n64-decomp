void buildNodeAreaLists(s32);
void sceneRelocateSplitTree(void);
void *loadBank();
s32 taskPoolFree(void *);
s32 func_80082BDC(u8 *);

extern void *sceneBase;
extern s32 sceneSplitTree;
extern s32 D_800A9840;

void func_80046F38(s32 arg0) {
    u8 sp10[3];
    s32 temp_s0;
    void *temp_v0;
    void *temp_v0_2;

    temp_v0 = loadBank(arg0, 0);
    sp10[0] = *(u8 *)temp_v0;
    sp10[1] = *((u8 *)temp_v0 + 1);
    sp10[2] = 0;
    temp_s0 = func_80082BDC(sp10);
    taskPoolFree(temp_v0);
    temp_v0_2 = loadBank(D_800A9840, temp_s0 & 0xFF);
    sceneBase = temp_v0_2;
    if (temp_v0_2 != NULL) {
        sceneRelocateSplitTree();
        if (sceneSplitTree != 0) {
            buildNodeAreaLists(sceneSplitTree);
        }
    }
}
