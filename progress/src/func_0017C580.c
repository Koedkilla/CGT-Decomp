extern u8 func_00334400[];   /* overlay data */
void *func_0016B170(s32, s32, s32, s32, s32);

void *func_0017C580(s32 a, s32 b, s32 c, s32 d) {
    return func_0016B170(*(s32 *)(func_00334400 + 0x28), a, b, c, d);
}
