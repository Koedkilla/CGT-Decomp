void func_00101A40(void);
void func_00101A98(void);
extern s32 D_0037FF80[2];

void func_00100DF8(s32 arg0)
{
    D_0037FF80[0] = arg0;
    func_00101A40();
    if (D_0037FF80[0] != 0) {
        func_00101A98();
    }
}
