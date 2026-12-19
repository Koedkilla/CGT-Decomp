typedef int s128 __attribute__((mode(TI)));
extern s32 D_0055F9D0;
s128 *func_00360F30(s32);
void func_001FA800(void *arg0, s32 arg1) {
    s32 state = *(s32 *)((u8 *)arg0 + 0x444);
    if (state < 5) {
        if (state >= 2) return;
    }
    *(s32 *)((u8 *)arg0 + 0x1BC) = arg1;
    if (arg1 == -1) {
        void **vtbl = *(void ***)((u8 *)arg0 + 0x4C);
        *(s32 *)((u8 *)arg0 + 0x1E0) = 0;
        ((void (*)(void *, s32))vtbl[0x15C / 4])(
            (u8 *)arg0 + *(s16 *)((u8 *)vtbl + 0x158), 1);
        return;
    }
    {
        s128 data = *func_00360F30(D_0055F9D0);
        void **vtbl = *(void ***)((u8 *)arg0 + 0x4C);
        ((void (*)(void *, s128 *))vtbl[0xB4 / 4])(
            (u8 *)arg0 + *(s16 *)((u8 *)vtbl + 0xB0), &data);
    }
    *(s32 *)((u8 *)arg0 + 0x1E0) = 1;
}
