/* identical to me_gruntreload (matched), with its names changed by decompdecomp */
extern void (*D_00553000[3])(int, void *);

void func_0011F218(void *arg0) {
    void *p = *(void **)((char *)arg0 + 0x40);
    D_00553000[0](**(int **)((char *)p + 0x14), p);
}
