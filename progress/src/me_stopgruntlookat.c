/* identical to me_gruntreload (matched), with its names changed by decompdecomp */
extern void (*D_005535F0[3])(int, void *);

void me_stopgruntlookat(void *arg0) {
    void *p = *(void **)((char *)arg0 + 0x40);
    D_005535F0[0](**(int **)((char *)p + 0x14), p);
}
