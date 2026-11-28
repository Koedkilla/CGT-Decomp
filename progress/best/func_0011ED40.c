s32 func_0011EE08(s32 *);

s32 func_0011EBD0(s32 x)
{
    s32 n = 0;

    while (func_0011EE08(&x) != 0)
        n++;
    return n;
}

s32 func_0011ED40(u32 c)
{
    u32 max = 0x7FF;

    if (c > 0x10FFFF)
        return 0;
    return (c - 0xD800) > max;
}
