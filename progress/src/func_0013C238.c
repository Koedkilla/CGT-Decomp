extern char func_003271F0[];
extern char func_0032C860[];
extern char func_0032CE00[];
void func_0019C994(s32, s32);
void func_0013C238(s32 arg0, s32 row, s32 col) {
    if (*(s32 *)(func_003271F0 + 0x38) == 1) {
        s32 row_offset = 0x14;
        row_offset *= row;
        func_0019C994(arg0, *(s32 *)(func_0032C860 + 0xC0 + row_offset + col * 4));
        return;
    }
    {
        s32 row_offset = 0x14;
        row_offset *= row;
        func_0019C994(arg0, *(s32 *)(func_0032CE00 + 0x20 + row_offset + col * 4));
    }
}
