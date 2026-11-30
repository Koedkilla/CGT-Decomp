typedef struct {
    s32 unk0[3];
    char name[0x200];
} NgEntry;

extern NgEntry *D_003306EC[];
extern s32 D_003306F4[];
extern s32 D_00330750[];
extern s32 D_0033075C[];
extern s32 D_00330760[];
void func_00165DD0(void);
void func_00165B50(s32 idx);
s32 func_0019CC64(char *a, s32 b);

void func_00165AA0(s32 arg0) {
    if (D_0033075C[0] < 0) {
        D_00330750[0] = 2;
        func_00165DD0();
        return;
    }
    if (func_0019CC64(D_003306EC[0][D_0033075C[0]].name, arg0) == 0) {
        D_00330750[0] = 1;
        func_00165DD0();
        return;
    }
    D_00330760[0]++;
    if (D_00330760[0] < D_003306F4[0]) {
        func_00165B50(D_00330760[0]);
        return;
    }
    D_00330750[0] = 2;
    func_00165DD0();
}
