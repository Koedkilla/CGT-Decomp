/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_00381E98(void *, s32);                 /* extern */
s32 func_0042BA60(s32, M2C_UNK, M2C_UNK);           /* extern */
M2C_UNK func_0042BB28(s32, M2C_UNK, M2C_UNK *, void *); /* extern */
s32 func_004BD7E0(M2C_UNK, M2C_UNK);                /* extern */
extern M2C_UNK func_0037C748;
extern M2C_UNK func_00380E88;
extern M2C_UNK func_003814F8;
extern M2C_UNK func_00381748;
extern M2C_UNK func_00382688;

s32 func_0037C1A0(void *arg0) {
    s32 temp_2;
    s32 temp_2_2;
    void *temp_2_3;
    void *temp_2_4;

    if (M2C_FIELD(arg0, s32 *, 0x7C4) < 3) {
        temp_2 = func_004BD7E0(4, 0x83);
        M2C_FIELD(arg0, s32 *, 0x860) = temp_2;
        temp_2_2 = func_0042BA60(temp_2, 0x28E6, 1);
        if (temp_2_2 != 0) {
            if ((temp_2_2 < 5) && (temp_2_2 >= 0)) {
                temp_2_3 = M2C_FIELD(arg0, void **, 0x214);
                M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK), 0x274)(arg0 + M2C_FIELD(temp_2_3, s16 *, 0x270), 2, 0x80003000, 0, 0);
            } else {
                temp_2_4 = M2C_FIELD(arg0, void **, 0x214);
                M2C_FIELD(temp_2_4, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK), 0x274)(arg0 + M2C_FIELD(temp_2_4, s16 *, 0x270), 2, 0x80003000, 0, 0);
            }
            return 0x80003000;
        }
        if (M2C_FIELD(arg0, s32 *, 0x7C4) < 3) {
            M2C_FIELD(arg0, s32 *, 0x7C4) = 3;
        }
        func_00381E98(M2C_FIELD(arg0, void **, 0xB0), M2C_FIELD(arg0, s32 *, 0x860));
        func_0042BB28(M2C_FIELD(arg0, s32 *, 0x860), 0, &func_0037C748, arg0);
        func_0042BB28(M2C_FIELD(arg0, s32 *, 0x860), 2, &func_00380E88, M2C_FIELD(arg0, void **, 0xB0));
        func_0042BB28(M2C_FIELD(arg0, s32 *, 0x860), 1, &func_003814F8, M2C_FIELD(arg0, void **, 0xB0));
        func_0042BB28(M2C_FIELD(arg0, s32 *, 0x860), 3, &func_00381748, M2C_FIELD(arg0, void **, 0xB0));
        func_0042BB28(M2C_FIELD(arg0, s32 *, 0x860), 4, &func_00382688, M2C_FIELD(arg0, void **, 0xB0));
        goto block_10;
    }
block_10:
    return 0;
}
