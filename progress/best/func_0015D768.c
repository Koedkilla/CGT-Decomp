extern void func_001596C8(void *, void *);
extern s32 func_00379C30(void *, s32 *, s32 *, s32, s32);
extern s32 mission_obj_00159868(void *, s32 *);
extern void func_004BD8B8(s32);
s32 func_0015D768(void *arg0, void *arg1) {
    s32 out0 = 0, out1 = 0;
    func_001596C8(arg0, arg1);
    if (func_00379C30(arg1, &out0, &out1, 0, 0x13) == 0) return 0;
    s32 cleanup = out0;
    s32 result = mission_obj_00159868(arg0, &out0);
    if (cleanup != 0) func_004BD8B8(cleanup);
    return result;
}
