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

f32 func_004C61E0(void *arg0, s32 *arg1, u32 arg2, u8 *arg3, u32 arg4) {
    f32 var_f0;
    f32 var_f1;
    s32 temp_2_2;
    s32 var_7;
    u32 temp_2;
    u32 temp_3;
    u32 temp_3_2;
    u32 temp_4;
    u32 var_10;
    u32 var_6;
    u8 *var_8;

    if (arg3 != NULL) {
        M2C_FIELD(arg0, u8 **, 0xC) = arg3;
        M2C_FIELD(arg0, u32 *, 0x10) = arg4;
        M2C_FIELD(arg0, u8 **, 0) = arg3;
        M2C_FIELD(arg0, u32 *, 4) = arg4;
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    temp_3 = M2C_FIELD(arg0, u32 *, 0x10);
    if (temp_3 == 0) {
        var_6 = 0;
    } else {
        var_6 = (temp_3 < arg2) ? temp_3 : arg2;
    }
    var_7 = M2C_FIELD(arg0, s32 *, 8);
    var_10 = 0;
    var_8 = M2C_FIELD(arg0, u8 **, 0xC);
    if (var_6 != 0) {
        do {
            var_7 = (var_7 * 0x10) + *var_8;
            temp_3_2 = var_7 & 0xF0000000;
            if (temp_3_2 != 0) {
                var_7 = (var_7 ^ (temp_3_2 >> 0x18)) & 0x0FFFFFFF;
            }
            var_10 += 1;
            var_8 += 1;
        } while (var_10 < var_6);
    }
    M2C_FIELD(arg0, s32 *, 8) = var_7;
    *arg1 = var_7;
    M2C_FIELD(arg0, u8 **, 0xC) = var_8;
    temp_2 = M2C_FIELD(arg0, u32 *, 0x10) - var_6;
    M2C_FIELD(arg0, u32 *, 0x10) = temp_2;
    if (temp_2 != 0) {
        temp_4 = M2C_FIELD(arg0, u32 *, 4);
        temp_2_2 = temp_4 - temp_2;
        if (temp_2_2 >= 0) {
            var_f1 = (f32) temp_2_2;
        } else {
            var_f1 = 2.0f * (f32) ((temp_2_2 & 1) | ((u32) temp_2_2 >> 1));
        }
        if ((s32) temp_4 >= 0) {
            var_f0 = (f32) temp_4;
        } else {
            var_f0 = 2.0f * (f32) ((temp_4 & 1) | (temp_4 >> 1));
        }
        return var_f1 / var_f0;
    }
    return -1.0f;
}
