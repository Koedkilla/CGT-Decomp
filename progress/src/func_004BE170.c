extern s32 D_0057B35C;

void func_004BE170(void) {
    u32 colors[2] = { 0xFF00007F, 0xFF00003F };
    *(volatile unsigned long *)0x120000E0 = colors[D_0057B35C & 1];
    D_0057B35C++;
}
