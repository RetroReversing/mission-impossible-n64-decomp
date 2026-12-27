typedef struct { s16 a; s16 b; s16 c; } Rec3; extern Rec3 radarBlipTable[]; void freeRadarBlip(s16);
void func_8003A91C(void) {
    u8 i;
    for (i = 0; radarBlipTable[i].a != 0; i++) freeRadarBlip(radarBlipTable[i].a);
}
