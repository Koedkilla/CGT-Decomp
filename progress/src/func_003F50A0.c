void func_003F50A0(s32 arg0, s32 arg1, s32 arg2) {
    s32 *base;
    base = (s32 *)((char *)(arg0) + 0x380);
    base[arg1 & 0xFF] = arg2;
}
