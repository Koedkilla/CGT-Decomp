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

s32 *func_003F5318(void *arg0, s32 *arg1) {
    s32 *temp_11;
    s32 *var_5;
    s32 temp_2;
    s32 var_2;
    s32 var_2_2;
    s32 var_8;
    u32 temp_10;
    u32 var_7;
    u64 var_6;
    void *temp_5;
    void *temp_5_2;
    void *var_4;

    var_5 = arg1;
    var_6 = M2C_FIELD(arg0, u64 *, 0x9D0);
    var_7 = 0;
    if (var_6 == 0) {
        return var_5;
    }
loop_2:
    var_2 = var_7 < 0x40U;
    if (!(var_6 & 1)) {
        if (var_2 != 0) {
loop_4:
            var_6 = var_6 >> 1;
            var_7 += 1;
            if (!(var_6 & 1)) {
                if (var_7 < 0x40U) {
                    goto loop_4;
                }
            }
            var_2 = var_7 < 0x40U;
            goto block_7;
        }
    } else {
block_7:
        temp_11 = var_5;
        if (var_2 != 0) {
            var_4 = (var_7 * 0x10) + arg0;
            temp_10 = var_7;
            var_8 = 0;
            var_5 += 4;
loop_11:
            var_6 = var_6 >> 1;
            var_8 += 1;
            var_7 += 1;
            M2C_FIELD(var_5, s32 *, 0) = M2C_FIELD(var_4, s32 *, 0x9E0);
            temp_5 = var_5 + 4;
            M2C_FIELD(var_5, s32 *, 4) = (s32) M2C_FIELD(var_4, s32 *, 0x9E4);
            temp_5_2 = temp_5 + 4;
            M2C_FIELD(temp_5, s32 *, 4) = (s32) M2C_FIELD(var_4, s32 *, 0x9E8);
            temp_2 = M2C_FIELD(var_4, s32 *, 0x9EC);
            var_4 += 0x10;
            M2C_FIELD(temp_5_2, s32 *, 4) = temp_2;
            var_5 = temp_5_2 + 4 + 4;
            if (!(var_6 & 1)) {
                var_2_2 = var_8 << 0x10;
            } else {
                var_2_2 = var_8 << 0x10;
                if (var_7 < 0x40U) {
                    goto loop_11;
                }
            }
            *temp_11 = temp_10 | var_2_2 | 0x6C000000;
            if (var_7 < 0x40U) {
                goto loop_2;
            }
        }
    }
    M2C_FIELD(arg0, u64 *, 0x9D0) = 0U;
    return var_5;
}
