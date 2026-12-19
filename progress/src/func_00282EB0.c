
extern s32 D_0062B940[];
s32 func_001910C8(s32 *);
s32 func_00282EB0(void)
{
    return func_001910C8(D_0062B940);
}

s32 func_00282EF0(s32);
void func_00282ED0(void)
{
    (void)func_00282EF0(2);
}

extern s32 D_00563ED0;
void func_0026BD20(void);
void func_003D7A48(s32);
void func_00282E78(void)
{
    func_0026BD20();
    if (D_00563ED0 != 0) {
        func_003D7A48(1);
    }
}

typedef struct PlayerEntry {
    u8 pad0[0x4C];
    s32 unk4C[1];
} PlayerEntry;
extern u8 D_00627098[];
PlayerEntry *func_0014EE88(void *, s32);
s32 func_00282F80(s32 arg0, s32 arg1)
{
    return func_0014EE88(D_00627098, arg1)->unk4C[arg0] & 1;
}
