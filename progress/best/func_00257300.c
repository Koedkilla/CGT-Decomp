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

s32 func_001EB6E8(s32, void *, s32);                /* extern */
s32 func_00242858(void *, s32, s32, M2C_UNK);       /* extern */

s32 func_00257300(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_2_3;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_3_3;
    s32 temp_4;
    s32 var_2;
    s32 var_4;
    s32 var_7;
    s32 var_7_2;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x58);
    temp_16 = M2C_FIELD(((M2C_FIELD(temp_2, s8 *, 0x7C) * 0xC) + temp_2), void **, 0xD8);
    if ((temp_16 != NULL) && (temp_2_2 = M2C_FIELD(temp_16, void **, 0x20), temp_4 = M2C_FIELD(temp_2_2, s32 *, 0), (temp_4 == 5))) {
        temp_3 = M2C_FIELD(temp_2_2, s32 *, 0xEC);
        var_2 = 0;
        if ((temp_3 ^ 0xA) != 0) {
            var_7 = 0;
            if ((temp_3 == temp_4) || (temp_3 == 6) || (temp_3 == 0x1B)) {
                var_7 = 1;
            }
            var_2 = 0;
            if (var_7 == 0) {
                temp_3_2 = M2C_FIELD(temp_2_2, s32 *, 0);
                if (temp_3_2 == 5) {
                    var_2 = M2C_FIELD(temp_2_2, s32 *, 0xEC) == 0x10;
                }
                var_2 = 0;
                if (var_2 == 0) {
                    var_7_2 = 0;
                    if ((temp_3_2 == 5) && ((temp_3_3 = M2C_FIELD(temp_2_2, s32 *, 0xEC), (temp_3_3 == 7)) || (temp_3_3 == 0x1D))) {
                        var_7_2 = 1;
                    }
                    var_2 = 0;
                    if (var_7_2 == 0) {
                        var_4 = 0;
                        if (M2C_FIELD(temp_2_2, s32 *, 0) == 5) {
                            var_4 = M2C_FIELD(temp_2_2, s32 *, 0xEC) == 0x11;
                        }
                        var_2 = 0;
                        if ((var_4 == 0) && ((temp_2_3 = func_001EB6E8(arg2, temp_16, var_7_2), (temp_2_3 == 0)) || (var_2 = 1, (func_00242858(temp_16, arg1, temp_2_3, 1) == 0)))) {
                            goto block_21;
                        }
                    }
                }
            }
        }
    } else {
block_21:
        var_2 = 0;
    }
    return var_2;
}
