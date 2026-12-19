
void func_0031E9F0(void *arg0, u32 arg1) {
    if (arg1 < 2U) {
        unsigned long *field = (unsigned long *)((char *)arg0 + 0x20);
        u32 bits = (~(1U << arg1) & 0xF);
        unsigned long mask = (((unsigned long)0x87FFFFFF << 7) | 0x7FUL);
        *field = ((*field & mask) | ((unsigned long)bits << 34));
    }
}
