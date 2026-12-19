
extern s32 D_0032EBFC;
extern s32 D_0032EC00;
s32 func_00134E78(s32);
void func_001479E0(void);
void func_00148B20(void);
void func_001479B0(void) {
    func_00134E78(D_0032EC00);
    if (D_0032EC00 == -1) {
        D_0032EBFC = D_0032EC00;
        func_00148B20();
    } else {
        func_001479E0();
    }
}
