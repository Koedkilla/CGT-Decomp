extern s32 (*D_00563E4C[])(void);
s32 func_003C58B8(void);
s32 func_003C5D70(s32, s32);
s32 func_003BF0E0(s32);
s32 func_003C1FA8(s32);
s32 func_003D2EE8(s32);

s32 func_003C5338(void)
{
    s32 ret = 0;
    if (D_00563E4C[0] != NULL) {
        ret = D_00563E4C[0]();
    }
    if (ret == 0) {
        ret = func_003C58B8();
    }
    return ret;
}

s32 func_003C5750(void)
{
    return func_003BF0E0(func_003C5D70(0x44, 4));
}

s32 func_003C5778(void)
{
    return func_003C1FA8(func_003C5D70(0x40, 4));
}

s32 func_003C57A0(void)
{
    return func_003D2EE8(func_003C5D70(0x90, 4));
}
