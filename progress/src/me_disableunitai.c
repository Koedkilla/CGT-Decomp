/* identical to me_gruntreload (matched), with its names changed by decompdecomp */
extern void (*D_00553434[3])(int, void *);

void me_disableunitai(void *arg0) {
    void *p = *(void **)((char *)arg0 + 0x40);
    D_00553434[0](**(int **)((char *)p + 0x14), p);
}
