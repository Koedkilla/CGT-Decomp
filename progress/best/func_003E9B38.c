typedef struct { char pad[0x2F4]; s32 value; } S_003E9B_arg0;
s32 func_003E9B08(S_003E9B_arg0 *arg0) {
    return arg0->value ? 0x8C : 0xA0;
}
s32 func_003E9AD8(S_003E9B_arg0 *arg0) {
    return arg0->value ? 0x84 : 0x70;
}
s32 func_003E9B38(S_003E9B_arg0 *arg0) {
    return arg0->value ? 0x118 : 0x140;
}
s32 func_003F4A70(s32);
s32 func_003F4A78(s32, s32, s32, s32, s32, s32, f32);
void func_003E9468(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 fparg0) {
    if (arg2 != 0)
        func_003F4A70(*(s32 *)((char *)arg0 + 0x14));
    func_003F4A78(*(s32 *)((char *)arg0 + 0x14), arg1, arg3, arg4, arg5, arg6, fparg0);
}
