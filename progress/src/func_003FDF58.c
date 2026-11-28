s32 func_003FDF58(void *arg0, s32 arg1) {
    s32 a;
    s32 b;
    s32 x;
    x = (arg1 * 0x30) + 0x18;
    a = *(s32 *)((char *)(arg0) + 4);
    b = *(s32 *)((char *)(arg0) + 0xC);
    return (unsigned int)(a + x) < (unsigned int)b;
}
