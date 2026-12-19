
extern s32 func_00393D30(void *);
s32 func_00164A88(s32 *arg0) {
    if (*arg0 == 1) func_00393D30((u8 *)arg0 + 0x330);
    return 0;
}
extern s8 D_0055F920;
s32 func_00164C18(void *arg0) {
    u8 *p = (u8 *)arg0;
    if (p[0x11] == (u8)D_0055F920) return 0;
    s32 mode = *(s32 *)(p + 0x440);
    if (mode != 4 && mode != 5) return 0;
    if (*(s32 *)(p + 0x720) != 0) return 0;
    if (*(s32 *)(p + 0x1E4) != 0) return 1;
    return 0;
}
extern void func_001596C8(void);
extern s32 func_00379C30(void *, s32 *, s32 *, s32, s32);
extern s32 mission_obj_00159868(void *, s32 *);
extern void func_004BD8B8(s32);
s32 func_0015D768(void *arg0, void *arg1) {
    s32 out0 = 0;
    s32 out1 = 0;
    func_001596C8();
    if (func_00379C30(arg1, &out0, &out1, 0, 0x13) == 0) return 0;
    s32 result = mission_obj_00159868(arg0, &out0);
    if (out0 != 0) func_004BD8B8(out0);
    return result;
}
s32 *func_0015D758(s32 *arg0) {
    *arg0 = -1;
    return arg0;
}
