extern s32 func_0038CFD8(s32, void *, void *, void *, void *, s32);
void func_0038C8E8(void *arg0, s32 arg1, void *arg2, void *arg3, s32 arg4) {
    f32 angle = -*(f32 *)((u8 *)arg0 + 0x1C);
    func_0038CFD8(arg1, arg0, arg2, arg3, &angle, arg4 & 0xFF);
}
