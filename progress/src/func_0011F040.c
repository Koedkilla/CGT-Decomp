extern s32 D_00323348[];
extern u16 *D_0032334C[];
extern u16 *D_00323350[];

s32 func_0011F040(u32 c, u16 def)
{
    u16 v = 0;

    if (c <= 0xFFFF)
        v = D_00323350[0][c];
    return v ? v : def;
}

s32 ovl_netgui_a_func_0011F078(u16 c, s32 def)
{
    u16 v = D_0032334C[0][c];

    return v ? v : def;
}

s32 func_0011F0B8(s32 x)
{
    s32 old = D_00323348[0];

    D_00323348[0] = x;
    return old;
}
