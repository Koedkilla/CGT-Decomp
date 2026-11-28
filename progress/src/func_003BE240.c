void func_003BE240(void *arg0, s32 arg1) {
    s32 *base = (s32 *)((char *)arg0 + 0x44);
    s32 idx = *(s32 *)((char *)arg0 + 0xC4);
    base[idx] = arg1;
    *(s32 *)((char *)arg0 + 0xC4) = *(s32 *)((char *)arg0 + 0xC4) + 1;
}
