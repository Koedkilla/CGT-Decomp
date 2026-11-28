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

s32 func_0051BDE8();                                /* extern */
s32 func_0051BED0();                                /* extern */
M2C_UNK func_0051C3E8(M2C_UNK, s16, s16, s16, s16, s16, s16, s32); /* extern */
s32 func_0051CDA0(s32);                             /* extern */
s32 func_0051CE18(s32);                             /* extern */
s16 func_0051CE70(s32);                             /* extern */
s16 func_0051CED8(s16, s16, M2C_UNK *, M2C_UNK);    /* extern */
s16 func_0051CFD8(s32, s16, s16);                   /* extern */
extern M2C_UNK D_00581018;
extern M2C_UNK D_00581028;
extern M2C_UNK D_00581038;
extern M2C_UNK D_00581048;

s16 func_0052C778(s32 arg0, s32 arg1, s32 arg2) {
    s16 temp_2;
    s16 temp_2_2;
    s16 temp_2_3;
    s16 var_2;
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_16_3;
    s32 temp_17;
    s32 var_17;

    if (arg1 != 2) {
        if (arg1 < 3) {
            if (arg1 != 1) {
                return -1;
            }
            var_17 = func_0051BED0() >> 2;
            goto block_9;
        }
        if (arg1 != 3) {
            return -1;
        }
        var_17 = arg0 >> 2;
        goto block_9;
    }
    var_17 = func_0051BDE8() >> 2;
block_9:
    temp_16 = func_0051CDA0(arg2) << 0x10;
    temp_16_2 = ((temp_16 >> 0x10) + func_0051CE18(arg2)) << 0x10;
    temp_2_2 = func_0051CE70(arg2);
    temp_16_3 = temp_16_2 >> 0x11;
    temp_2 = func_0051CED8((s16) (var_17 - temp_16_3), temp_2_2, &D_00581048, 3);
    temp_17 = temp_2 * 2;
    temp_2_3 = func_0051CFD8(temp_2 & 4, *(&D_00581018 + temp_17), temp_2_2);
    if (temp_2_3 >= 0) {
        var_2 = temp_16_3 + temp_2_3;
    } else {
        var_2 = temp_16_3 - (temp_2_3 & 0x3FFF);
    }
    func_0051C3E8(3, temp_2_2, *(&D_00581028 + temp_17), *(&D_00581038 + temp_17), temp_2_3, var_2, (s16) ((var_2 + (temp_16 >> 0x11)) - temp_16_3), arg2);
    return temp_2;
}
