
typedef void (*UpdateFn)(void *, void *, s32, s32, s32, s32, f32);
extern void *func_003192A0(s32, s32);
void func_001A0270(s32 arg0, void *arg1) {
    void *unit = func_003192A0(D_0055F9C0, arg0);
    if (arg1 != 0) {
        void *ops = *(void **)((char *)unit + 0x4C);
        s16 offset = *(s16 *)((char *)ops + 0x70);
        UpdateFn fn = *(UpdateFn *)((char *)ops + 0x74);
        fn((char *)unit + offset, arg1, 1, 1, 0, 0, 800.0f);
    }
}
