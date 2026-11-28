s32 func_001A59F0(s32 n);

s32 func_001AEA60(void)
{
    s32 flags = func_001A59F0(4) & 0x10000;
    return flags != 0;
}
