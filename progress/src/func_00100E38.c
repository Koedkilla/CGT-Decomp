s32 D_006236F4;

unsigned long func_00103B80(s32 arg);
s32 func_00113FE8(void);
void func_00114060(unsigned long v);

void func_00100E38(s32 *out) {
    s32 r = 0;
    unsigned long v = func_00103B80(0);

    if (func_00113FE8() != 0) {
        func_00114060(v);
        D_006236F4 = 1;
    } else {
        r = (v >> 16) & 0xFFFF;
        if (D_006236F4 != 0) {
            if (r != 0) {
                r = 0;
            } else {
                D_006236F4 = 0;
            }
        }
    }
    *out = r;
}
