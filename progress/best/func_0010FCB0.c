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

extern M2C_UNK D_00623821;

u16 func_0010FCB0(void *arg0, s32 arg1) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_4;
    s32 var_2;
    u16 temp_5;
    u16 var_6;

    temp_5 = arg1 & 0xFFFF;
    var_6 = 0;
    if (temp_5 != 0) {
        if (temp_5 == M2C_FIELD(&D_00623821, u16 *, 0x3F)) {
            temp_2 = M2C_FIELD(&D_00623821, s32 *, 0x47) - 1;
            if ((M2C_FIELD(&D_00623821, s32 *, 0x47) <= 0) || (M2C_FIELD(&D_00623821, s32 *, 0x47) = temp_2, (temp_2 <= 0))) {
                if (M2C_FIELD(&D_00623821, s32 *, 0x43) != 0) {
                    temp_2_2 = M2C_FIELD(arg0, s32 *, 0xFC) + 1;
                    M2C_FIELD(arg0, s32 *, 0xFC) = temp_2_2;
                    if (temp_2_2 >= 0xC9) {
                        M2C_FIELD(arg0, s32 *, 0xFC) = 0xC8;
                    }
                } else {
                    M2C_FIELD(&D_00623821, s32 *, 0x43) = 1;
                }
            }
        } else {
            goto block_9;
        }
    } else {
block_9:
        M2C_FIELD(&D_00623821, s32 *, 0x43) = 0;
        M2C_FIELD(&D_00623821, s32 *, 0x47) = 0x1E;
        M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    }
    if (M2C_FIELD(&D_00623821, s32 *, 0x43) != 0) {
        temp_2_3 = M2C_FIELD(&D_00623821, s32 *, 0x4B) - 1;
        M2C_FIELD(&D_00623821, s32 *, 0x4B) = temp_2_3;
        if (temp_2_3 <= 0) {
            temp_4 = M2C_FIELD(arg0, s32 *, 0xFC);
            var_2 = 4;
            if ((temp_4 < 0x32) || (var_2 = 2, ((temp_4 < 0x64) != 0)) || (var_2 = 1, ((temp_4 < 0x96) != 0)) || (var_2 = 1, ((temp_4 < 0xC8) != 0))) {
                M2C_FIELD(&D_00623821, s32 *, 0x4B) = var_2;
            }
            var_6 = temp_5;
        }
    }
    M2C_FIELD(&D_00623821, u16 *, 0x3F) = temp_5;
    return var_6;
}
