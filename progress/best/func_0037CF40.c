/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

M2C_UNK func_0037C480(void *, M2C_UNK);             /* extern */

void func_0037CF40(s32 arg1, s32 arg2, void *arg3) {
    M2C_UNK (*var_3)(void *, M2C_UNK, s32, M2C_UNK, M2C_UNK);
    s16 var_4;
    s32 temp_2;
    s32 var_6;
    void *temp_2_2;
    void *temp_6;

    if (arg1 == 1) {
        func_0037C480(arg3, 1);
        temp_6 = M2C_FIELD(arg3, void **, 0x214);
        M2C_FIELD(arg3, s32 *, 0x7C4) = 0xE;
        temp_2 = M2C_FIELD(temp_6, s32 (**)(void *, M2C_UNK, void *), 0x11C)(arg3 + M2C_FIELD(temp_6, s16 *, 0x118), 0, temp_6);
        if (temp_2 >= 0) {
            M2C_FIELD(arg3, s32 *, 0x7C0) = 1;
            return;
        }
        var_6 = temp_2;
        M2C_FIELD(arg3, s32 *, 0x7C0) = 0;
        temp_2_2 = M2C_FIELD(arg3, void **, 0x214);
        var_4 = M2C_FIELD(temp_2_2, s16 *, 0x270);
        var_3 = M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK, s32, M2C_UNK, M2C_UNK), 0x274);
        goto block_15;
    }
    switch (arg2) {                                 /* irregular */
    case 0:
        var_6 = 0x80003006;
block_14:
        var_4 = M2C_FIELD(M2C_FIELD(arg3, void **, 0x214), s16 *, 0x270);
        var_3 = M2C_FIELD(M2C_FIELD(arg3, void **, 0x214), M2C_UNK (**)(void *, M2C_UNK, s32, M2C_UNK, M2C_UNK), 0x274);
block_15:
        var_3(arg3 + var_4, 1, var_6, 0, 0);
        return;
    case 1:
        /* fallthrough */
    case 2:
        var_6 = 0x80004010;
        goto block_14;
    default:
        M2C_FIELD(M2C_FIELD(arg3, void **, 0x214), M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK), 0x274)(arg3 + M2C_FIELD(M2C_FIELD(arg3, void **, 0x214), s16 *, 0x270), 1, 0x80003000, 0, 0);
        return;
    }
}
