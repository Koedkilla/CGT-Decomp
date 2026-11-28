typedef struct {
    u8 raw;
    u16 code;
} KeypadEnt;
extern KeypadEnt D_003783D0[2][21];

u16 func_00121D10(u8 led, u8 code)
{
    u32 i;
    u16 ret;
    s32 num;

    ret = code;
    num = led & 1;
    for (i = 0; i < 21; i++) {
        if (code == D_003783D0[num][i].raw) {
            ret = D_003783D0[num][i].code | 0x4000;
            break;
        }
    }
    return ret;
}
