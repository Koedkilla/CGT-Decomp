typedef struct PlayerEntry {
    char pad0[0x4C];
    s32 unk4C[1];
} PlayerEntry;

extern char D_0062B940[];
extern char D_00627098[];
extern s32 D_00563ED0[];
extern s32 D_006335A0[];

void func_001910C8(void *);
void func_0026BD20(void);
void func_003D7A48(s32);
s32 func_001941E0(void);
void func_0018EA50(void *);
void func_00272B40(void);
void func_003BB648(s32);
s32 func_003BC738(s32);
PlayerEntry *func_0014EE88(void *, s32);

void func_00282EB0(void) {
    func_001910C8(D_0062B940);
}

void func_00282E78(void) {
    func_0026BD20();
    if (D_00563ED0[0] != 0) {
        func_003D7A48(1);
    }
}

void func_00282F08(void) {
    if (func_001941E0() == 0) {
        func_0018EA50(D_0062B940);
        func_00272B40();
        func_003BB648(D_006335A0[0]);
        while (func_003BC738(D_006335A0[0]) != 0) {
        }
    }
}

s32 func_00282F80(s32 arg0, s32 arg1) {
    return func_0014EE88(D_00627098, arg1)->unk4C[arg0] & 1;
}
