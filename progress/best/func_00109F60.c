extern s32 D_0054EF00[];
s32 func_00109F60(void *unused, s32 index, s32 mode)
{
    if (mode) return *(s32 *)((u8 *)D_0054EF00 + index*0xC + 8);
    return *(s32 *)((u8 *)D_0054EF00 + index*0xC + 4);
}
