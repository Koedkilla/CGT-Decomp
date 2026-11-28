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

extern u8 D_005623E8;

s32 func_0017E3E0(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_2;
    s32 temp_5;
    s32 temp_5_2;
    s32 temp_6;
    s32 var_12;
    s32 var_2;
    s32 var_2_2;
    s32 var_3;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;

    temp_6 = arg2 & 0xFFFF;
    var_12 = 0;
    if (arg3 == 1) {
        temp_2 = temp_6 & 1;
        if (arg4 != 0) {
            if ((temp_2 & 0xFFFF) || (arg5 != 1)) {
                var_12 = (temp_2 != 0) ? (arg5 == 0) : 0;
            } else {
                goto block_42;
            }
        } else {
            temp_5 = M2C_FIELD(arg1, s32 *, 0);
            switch (temp_5) {                       /* irregular */
            case 0:
                var_2 = M2C_FIELD(((temp_6 * 0x90) + M2C_FIELD(arg0, s32 *, 0)), u16 *, 0x82) != 0;
                break;
            case 1:
                temp_2_2 = (temp_6 * 0xB0) + M2C_FIELD(arg0, s32 *, 4);
                if (M2C_FIELD(temp_2_2, u16 *, 0x9A) != 0) {
                    var_2 = 1;
                } else {
                    var_2 = 1;
                    if (M2C_FIELD(temp_2_2, s32 *, 0xA4) != 0) {

                    } else {
                    default:
                        var_2 = 0;
                    }
                }
                break;
            case 7:
                temp_3 = (temp_6 * 0xC) + M2C_FIELD(arg0, s32 *, 8);
                var_2 = M2C_FIELD(temp_3, u8 *, 9) != M2C_FIELD(temp_3, u8 *, 8);
                break;
            }
            var_12 = var_2 == 1;
        }
    } else if (((M2C_FIELD(arg1, u8 *, 0x46) == D_005623E8) == 1) || (M2C_FIELD(arg1, s32 *, 0x48) == 1)) {
        if (arg4 == 0) {
            temp_5_2 = M2C_FIELD(arg1, s32 *, 0);
            if (temp_5_2 != 1) {
                if (temp_5_2 < 2) {
                    if (temp_5_2 != 0) {
                        var_3 = 0;
                    } else {
                        var_3 = M2C_FIELD(((temp_6 * 0x90) + M2C_FIELD(arg0, s32 *, 0)), u16 *, 0x82) != 0;
                    }
                } else if (temp_5_2 != 7) {
                    var_3 = 0;
                } else {
                    temp_3_2 = (temp_6 * 0xC) + M2C_FIELD(arg0, s32 *, 8);
                    var_3 = M2C_FIELD(temp_3_2, u8 *, 9) != M2C_FIELD(temp_3_2, u8 *, 8);
                }
            } else {
                temp_2_3 = (temp_6 * 0xB0) + M2C_FIELD(arg0, s32 *, 4);
                if (M2C_FIELD(temp_2_3, u16 *, 0x9A) != 0) {
                    var_2_2 = 1;
                } else {
                    var_2_2 = 1;
                    if (M2C_FIELD(temp_2_3, s32 *, 0xA4) == 0) {
                        var_2_2 = 0;
                    }
                }
                var_3 = var_2_2;
            }
            if (var_3 == 1) {
                goto block_42;
            }
        } else {
block_42:
            var_12 = 1;
        }
    }
    return var_12;
}
