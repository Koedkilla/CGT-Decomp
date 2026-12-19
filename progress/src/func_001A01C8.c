
typedef int s128 __attribute__((mode(TI)));
typedef void (*UpdateFn)(void *, void *, s32, s32, s32, s32, f32);
extern void *func_003192A0(s32, s32);
extern s128 *func_00360F30(s32, s32);
extern s32 D_0055F9D0[3];
void func_001A01C8(s32 arg0, s32 arg1) {
    void *unit = func_003192A0(D_0055F9C0, arg0);
    s128 value = *func_00360F30(D_0055F9D0[0], arg1);
    u32 state = *(u32 *)unit;
    if (state < 2 || state == 6) {
        void *ops = *(void **)((char *)unit + 0x4C);
        s16 offset = *(s16 *)((char *)ops + 0x70);
        UpdateFn fn = *(UpdateFn *)((char *)ops + 0x74);
        fn((char *)unit + offset, &value, 1, 1, 0, 0, 800.0f);
    }
}
