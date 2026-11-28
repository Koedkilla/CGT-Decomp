typedef struct {
    char pad0[0x3098];
    s32 unk3098;
    s32 unk309C;
    char pad30A0[0x31A4 - 0x30A0];
    char unk31A4[0x100];
} NetGuiState;

extern NetGuiState D_00F867A0;
extern s32 D_00F89004[4];
extern char D_00F89D44[][0x100];

void func_00109018(s32 *);
s32 func_0019CEC8(char *);

void func_001084D0(void) {
    func_00109018(D_00F89004);
}

char *func_00108520(void) {
    s32 n = D_00F867A0.unk309C;
    char *p = D_00F867A0.unk31A4 + func_0019CEC8(D_00F867A0.unk31A4) + 1;
    s32 i;

    for (i = 0; i < n; i++) {
        p += func_0019CEC8(p) + 2;
    }
    return p;
}

s32 func_00108580(void) {
    s32 count = 0;
    s32 i;

    for (i = 0; i < 10 && D_00F867A0.unk309C + i < D_00F867A0.unk3098; i++) {
        count++;
    }
    return count;
}

char *func_00108958(s32 arg0) {
    return D_00F89D44[arg0];
}
