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

M2C_UNK func_0051C3E8(M2C_UNK, s16, s16, s16, s16, s16, s16, s32); /* extern */
s32 func_0051C928(s16, s32, s16, s32, M2C_UNK, M2C_UNK *); /* extern */
s32 func_0051CB38(s16, s32, s16, s32, M2C_UNK, M2C_UNK *); /* extern */
s32 func_0051CDA0(s32);                             /* extern */
s32 func_0051CE18(s32);                             /* extern */
s16 func_0051CE70(s32);                             /* extern */
s16 func_0051CFD8(s32, s16, s16);                   /* extern */
extern M2C_UNK D_00581018;
extern M2C_UNK D_00581028;
extern M2C_UNK D_00581038;
extern M2C_UNK D_00581048;

s32 func_0052C900(s32 arg0, s32 arg1, s32 arg2) {
    s16 temp_2;
    s16 temp_2_2;
    s16 var_2;
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_17;
    s32 temp_18;
    s32 temp_22;

    temp_22 = arg0 & 7;
    temp_18 = temp_22 * 2;
    temp_16 = func_0051CDA0(arg2) << 0x10;
    temp_16_2 = (temp_16 >> 0x10) + func_0051CE18(arg2);
    temp_2 = func_0051CE70(arg2);
    temp_2_2 = func_0051CFD8(temp_22 & 4, *(&D_00581018 + temp_18), temp_2);
    temp_17 = (s32) (temp_16_2 << 0x10) >> 0x11;
    if (temp_2_2 < 0) {
        var_2 = temp_17 - (temp_2_2 & 0x3FFF);
    } else {
        var_2 = temp_17 + temp_2_2;
    }
    func_0051C3E8(3, temp_2, *(&D_00581028 + temp_18), *(&D_00581038 + temp_18), temp_2_2, var_2, (s16) ((temp_16 >> 0x11) + (var_2 - temp_17)), arg2);
    if (arg1 != 2) {
        if (arg1 >= 3) {
            if (arg1 != 3) {
                return -1;
            }
            return var_2 * 4;
        }
        if (arg1 != 1) {
            return -1;
        }
        return func_0051CB38(var_2, temp_17, temp_2, temp_22, 4, &D_00581048);
    }
    return func_0051C928(var_2, temp_17, temp_2, temp_22, 4, &D_00581048);
}
