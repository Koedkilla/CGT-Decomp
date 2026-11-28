void func_005108A0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void (*p)(void *, s32, s32, s32, s32);
    p = *(void (**)(void *, s32, s32, s32, s32))((char *)(arg0) + 0x30);
    p(arg0, arg1, arg2, arg3, arg4 & 0xFFFF);
}
