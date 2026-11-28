typedef s32 (*IFunc)();
extern u8 func_00332C90[];
void func_00190B10(void *);

s32 func_001825D8(u8 *arg0, u16 *arg1) {
    s32 ret;
    s32 v;

    ret = (*(IFunc *)(func_00332C90 + 0x144))();
    v = *arg1;
    if (v >= 5) {
        if (v < 8) {
            *(s32 *)(arg0 + 0x91C) = 1;
            *(s32 *)(arg0 + 0x920) = 1;
            func_00190B10(arg0 + 0x928);
        } else if (v < 0xB) {
            *(s32 *)(arg0 + 0x91C) = 0;
            *(s32 *)(arg0 + 0x920) = 1;
            func_00190B10(arg0 + 0x928);
        }
    }
    return ret;
}
