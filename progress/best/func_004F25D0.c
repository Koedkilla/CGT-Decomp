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

s32 func_004F87E0(s32, M2C_UNK, s32);               /* extern */

s32 func_004F25D0(void *arg0) {
    M2C_UNK var_5;
    s32 temp_2;
    s32 temp_6;
    s32 var_2;
    u32 temp_3;
    void *temp_4;

    temp_6 = arg0 + 4;
    temp_4 = M2C_FIELD(arg0, void **, 0x14);
    temp_3 = M2C_FIELD(temp_4, u32 *, 0);
    if (temp_3 != 2) {
        if (temp_3 < 3U) {
            if (temp_3 != 1) {
                return 0;
            }
            goto block_7;
        }
        if (temp_3 != 3) {
            return 0;
        }
        goto block_7;
    }
    var_2 = 0;
    if (M2C_FIELD(temp_4, u8 *, 0x6A10) != 0) {
block_7:
        temp_2 = M2C_FIELD(temp_4, s32 *, 0x6A0C);
        switch (temp_2) {
        case 2:
            var_5 = 0x23;
            break;
        case 3:
            var_5 = 0x100023;
            break;
        case 4:
            var_5 = 0x500023;
            break;
        case 5:
            var_5 = 0x26;
            break;
        case 6:
            var_5 = 0x100026;
            break;
        case 7:
            var_5 = 0x500026;
            break;
        default:
            var_5 = 0;
            break;
        }
        var_2 = -6;
        if (func_004F87E0(temp_6, var_5, temp_6) >= 0) {
            var_2 = 0;
        }
    }
    return var_2;
}
