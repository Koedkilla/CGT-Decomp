
extern char func_00330398[];
extern s32 D_0032EBFC;
extern s32 D_0032EC04;
s32 func_0013D0E0(void);
s32 func_0013D108(void);
s32 func_00148310(void);
void func_00148B20(void);
void func_00148E20(void);
s32 func_0015B8A8(s32);
s32 func_00147428(void) {
    s32 temp;
    if (D_0032EBFC != -1) {
        if ((func_0013D0E0() & 0x10) != 0) {
            if ((func_0013D108() & 0x10) == 0) {
                temp = *(s32 *)((char *)*(s32 **)(func_00330398 + 0x348) +
                              D_0032EBFC * 0x21C);
                if (temp != -1) {
                    func_0015B8A8(temp);
                    D_0032EC04 = 1;
                    if (func_00148310() != 0) func_00148E20();
                    func_00148B20();
                    return 1;
                }
            }
        }
    }
    return 0;
}
