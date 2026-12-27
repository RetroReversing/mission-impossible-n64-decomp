typedef struct {
    s16 a;
    s16 b;
    s16 c;
} Ent;

void radarLoadBlip(s16);
void setBlipPos(s16, s16, s16);

void showMenuBlips(Ent *arg0) {
    s16 i;

    i = 0;
    if (arg0[0].a != 0) {
        do {
            radarLoadBlip(arg0[i].a);
            setBlipPos(arg0[i].a, arg0[i].b, arg0[i].c);
            i++;
        } while (arg0[i].a != 0);
    }
}
