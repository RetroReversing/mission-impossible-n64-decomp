void *loadBank(s32, s32);
extern s32 currentActor;
extern s16 D_800A984A;
extern s32 collisionBank;
extern s32 collisionBoxes;
extern s32 *areaBoxLists;
extern s8 D_800BA8FA;
extern s8 mainThreadStack;
extern s32 D_800A9844;
extern s32 D_800A9200;
extern f32 D_800BA978;

/* Loads collision bank 9 for the current area and rebases its internal offsets: the area box list pointers and the
 * box table pointer are turned into real addresses. Also resets the collision state and the timing constants. */
void loadCollisionArea(s32 arg0) {
    s16 i;
    s32 *arr;
    s32 *temp;
    s32 *g;
    s32 *p;

    currentActor = -1;
    D_800A984A = 4;
    temp = loadBank(arg0, 9);
    p = &collisionBank;
    *p = (s32) temp;
    areaBoxLists = temp + 3;
    g = (s32 *) collisionBank;
    collisionBoxes = (s32) temp + g[2];
    arr = areaBoxLists;    i = 0;
    if (g[0] > 0) {
        do {
            *arr = *p + *arr;
            i++;
            arr++;
        } while (i < ((s32 *) collisionBank)[0]);
    }
    D_800BA8FA = 0;
    mainThreadStack = 0;
    D_800A9844 = 0xF4240;
    D_800A9200 = 0x3D090;
    D_800BA978 = 3000.0f;
}
