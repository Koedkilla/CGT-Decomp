extern s32 D_0057E110;
extern s32 D_0057E114;
extern s32 D_0057E118;
extern char D_0061C950[];
extern u8 *D_0080AF9C;
extern s32 D_0080AFA0;
extern s32 D_0080AFA8;
extern s32 D_0080AFB0;

s32 func_004F7DC8(void);
s32 func_004F8258(void);
void *func_00299840(s32 align, s32 size);
s32 func_00299940(void *func, void *stack, s32 stackSize, s32 priority, void *arg, u32 option);
void func_004F79C0(void *arg);

#define NG_ZERO(x) do { (x) = 0; } while (0)

s32 func_004F7A30(s32 stackSize, s32 priority) {
    s32 ret;

    D_0057E110 = 0;
    D_0057E114 = 0;
    D_0057E118 = 0;
    NG_ZERO(D_0080AFA8);
    NG_ZERO(D_0080AFB0);
    ret = func_004F7DC8();
    if (ret < 0) {
        return ret;
    }
    ret = func_004F8258();
    if (ret < 0) {
        return ret;
    }
    D_0080AF9C = func_00299840(0x10, stackSize);
    if (D_0080AF9C == NULL) {
        return -1;
    }
    D_0080AFA0 = func_00299940(func_004F79C0, D_0080AF9C, stackSize, priority, NULL, (u32)D_0061C950);
    if (D_0080AFA0 < 0) {
        return -3;
    }
    return 0;
}
