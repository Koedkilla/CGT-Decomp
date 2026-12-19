
extern s32 D_00F57120;
extern void (*D_00F57110)(void);
extern void (*D_00F57114)(void);
extern void (*D_00F57118)(void);
void func_0013C2C0(void) {
    D_00F57120 += 1;
    D_00F57110();
}
void func_0013C2F0(void) {
    D_00F57120 += 1;
    D_00F57114();
}
void func_0013C320(void) {
    D_00F57118();
}
extern u8 D_F57000[];
void func_0013B5D0(void) {
    s32 i=0xFF;
    u8 *p=(u8 *)D_F57000;
    p += i;
    do { *p=0; --p; --i; } while(i>=0);
    *(volatile s32 *)0xF57100=0;
}
