void func_003BE268(void *arg0, s32 arg1) {
    s32 *base;
    s32 idx1;
    s32 idx2;
    idx1 = *(s32 *)((char *)arg0 + 0xC4);
    base = (s32 *)((char *)arg0 + 0x44);
    base[idx1] = 0;
    idx2 = *(s32 *)((char *)arg0 + 0xC4);
    base = (s32 *)((char *)arg0 + 0x84);
    base[idx2] = arg1;
    *(s32 *)((char *)arg0 + 0xC4) = *(s32 *)((char *)arg0 + 0xC4) + 1;
}
