extern u8 func_003345A0[];   /* overlay data */
void *func_0016B170(s32, s32, s32, s32, s32);

void *func_0017F890(s32 a, s32 b, s32 c, s32 d) {
    return func_0016B170(*(s32 *)(func_003345A0 + 0x69C), a, b, c, d);
}
