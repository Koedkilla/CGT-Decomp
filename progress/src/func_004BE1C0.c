extern s32 D_0057B360;

void func_004BE1C0(void) {
    u32 colors[2] = { 0xFF7F0000, 0xFF3F0000 };
    *(volatile unsigned long *)0x120000E0 = colors[D_0057B360 & 1];
    D_0057B360++;
}
