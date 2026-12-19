
extern u16 *func_00320F50(s32, s32);
extern volatile u8 D_0055FDE8[];
void func_0031F790(s32 arg0) {
    u16 *p = func_00320F50(arg0, 0xFE52B113);
    s32 matched = 0;
    while (*p != 0) {
        if ((u8)*p == D_0055FDE8[matched]) {
            matched++;
            if (matched == 3) {
                matched = 0;
                *p = 0x53;
            }
        } else {
            matched = 0;
        }
        p++;
    }
}
