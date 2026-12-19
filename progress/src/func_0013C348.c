extern s32 D_00F57120;
extern void (*D_00F5711C)(void *);
void func_0013C348(s32 arg0) {
    if (arg0) {
        D_00F57120 -= 1;
    }
    D_00F5711C((void *)arg0);
}
