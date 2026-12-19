
s32 func_00304310(s32, s32);
s32 func_003043B0(s32);
extern s32 D_0055F99C;
s32 func_001AA918(void *arg0) {
    s32 result;
    if (arg0 == NULL)
        result = func_003043B0(D_0055F99C);
    else
        result = func_00304310(D_0055F99C, *(s32 *)((u8 *)arg0 + 0x128));
    return result;
}
