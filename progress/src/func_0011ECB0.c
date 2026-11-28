extern s32 D_0032334C[];
extern s32 D_00323350[];

s32 func_0011EE08(s32 *);

void func_0011EBB8(s32 a0, s32 a1)
{
    D_0032334C[0] = a0;
    D_00323350[0] = a1;
}

s32 func_0011EBD0(s32 x)
{
    s32 n = 0;

    while (func_0011EE08(&x) != 0)
        n++;
    return n;
}

s32 func_0011ECB0(u16 c)
{
    u32 lo = c & 0x7F;
    u32 flag = c >> 15;
    u32 hi = (c >> 8) & 0x7F;

    if (hi < 0x21 || hi > 0x7E || lo < 0x21 || lo > 0x7E)
        return 0;
    if (flag) {
        if (hi == 0x22 || hi == 0x26 || hi == 0x27 || (hi >= 0x29 && hi <= 0x2B) || (hi >= 0x30 && hi <= 0x6D))
            return 0;
    }
    return 1;
}

s32 func_0011ED40(u32 c)
{
    if (c > 0x10FFFF)
        return 0;
    return (c - 0xD800) > 0x7FF;
}
