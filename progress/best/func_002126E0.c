extern unsigned long long D_007F3FC0[2];
void func_00398520(s32);
void func_002126E0(void *arg0, unsigned long long *arg1) {
    unsigned long flags = *(unsigned long *)((char *)arg0 + 0x1378);
    u8 mode = (u8)(flags >> 51);
    if (mode & 1) {
        func_00398520(*(s32 *)((char *)arg0 + 0x48C));
    } else {
        __builtin_memcpy(arg1, D_007F3FC0, 16);
    }
}
