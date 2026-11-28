extern s32 D_0033072C;

s32 func_0015FF00(void);
s32 func_00168DC8(const u8 **pp, u32 *out);
u32 func_00168CF8(const u8 **pp);
void *func_0019C734(void *dst, const void *src, s32 n);

s32 func_00168408(void)
{
    if (func_0015FF00() != 0) {
        return 0;
    }
    D_0033072C = -1;
    return 0;
}

s32 func_00168C98(const u8 *s)
{
    s32 n = 0;

    while (func_00168CF8(&s) != 0)
        n++;
    return n;
}

u32 func_00168CF8(const u8 **pp)
{
    u32 c;

    if (func_00168DC8(pp, &c) == 0) {
        return 0;
    }
    return c;
}

s32 func_00168D20(u8 **pp, s32 c)
{
    s32 i = 0;

    if (c == 0) {
        **pp = *(u8 *)c;
        (*pp)++;
    }
    while (((u8 *)&c)[i] == 0) {
        i++;
    }
    func_0019C734(*pp, (u8 *)&c + i, 4 - i);
    *pp += 4 - i;
    return 4 - i;
}
