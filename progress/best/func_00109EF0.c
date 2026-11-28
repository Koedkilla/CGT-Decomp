/* machine draft (m2c), tried by autopilot */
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

M2C_UNK func_0010B520(M2C_UNK);                     /* extern */
extern M2C_UNK D_006236B0;

void func_00109EF0(void *arg0, u64 arg1) {
    s32 temp_11;
    s32 temp_3;
    s32 temp_6;
    s32 var_7;
    s32 var_8;
    s32 var_9;
    u16 temp_5;

    temp_3 = M2C_FIELD(arg0, s32 *, 0xE4);
    if ((temp_3 != 0) && (temp_3 != 2) && (temp_3 != 3) && (temp_6 = arg1 & 0xFFFF, temp_5 = M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x168), u16 *, 0), temp_11 = (arg1 >> 0x30) & 0xFFFF, var_9 = (arg1 >> 0x20) & 0xFFFF & 0xFFFF, var_7 = (arg1 >> 0x10) & 0xFFFF & 0xFFFF, var_8 = temp_6 & 0xFFFF, (temp_5 != 0))) {
        if (var_7 & 0xF0) {
            var_7 &= 0xFFF;
            var_8 &= 0xFFF;
            var_9 &= 0xFFF;
        }
        if (M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x168), u8 *, 1) != 0) {
            if (var_9 & 0x40) {
                M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x168), u8 *, 1) = 0U;
                M2C_FIELD(M2C_FIELD(&D_006236B0, void **, 0x168), M2C_UNK (**)(M2C_UNK, u16, s32, s32, s32, s32, void *, s32), 0x24)(0, temp_5, temp_6, var_7, var_8, var_9, M2C_FIELD(&D_006236B0, void **, 0x168), temp_11);
                M2C_FIELD(arg0, M2C_UNK (**)(void *, M2C_UNK), 0x3C)(arg0, 1);
                M2C_FIELD(arg0, s32 *, 0x4C) = 0;
                func_0010B520(6);
            }
        } else {
            M2C_FIELD(arg0, M2C_UNK (**)(void *, s32, s32, s32, s32, s32, void *, s32), 0x14)(arg0, var_9, temp_11, var_7, var_8, var_9, M2C_FIELD(&D_006236B0, void **, 0x168), temp_11);
        }
    }
}
