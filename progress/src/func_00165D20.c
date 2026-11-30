extern s32 D_003306F4[];
extern s32 D_0033074C[];
extern s32 D_00330760[];
void func_00165DD0(void);
void func_00165B50(s32 idx);

void func_00165D20(s32 sel) {
    if (D_0033074C[0] != 0) {
        func_00165DD0();
    } else if (D_003306F4[0] != 0) {
        func_00165B50(D_00330760[0]);
    } else {
        func_00165DD0();
    }
}
