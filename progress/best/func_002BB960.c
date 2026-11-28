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

M2C_UNK func_002A05C0(u8 *, u8 *, s32);             /* extern */

s32 func_002BB960(void *arg0, s32 arg1) {
    s32 var_16;
    s32 var_16_2;
    s32 var_18;
    s32 var_2;
    u8 *temp_5;
    u8 *var_17;
    u8 *var_19;
    u8 temp_16;
    u8 var_2_2;

    var_19 = arg0 + 0x14;
    var_18 = ((M2C_FIELD(arg0, u8 *, 0) & 0xF) * 4) - 0x14;
    var_17 = arg1 + 0x14;
    if (var_18 > 0) {
        var_2_2 = M2C_FIELD(arg0, u8 *, 0x14);
        if (var_2_2 != 0) {
loop_3:
            if (var_2_2 != 1) {
                temp_16 = M2C_FIELD(var_19, u8 *, 1);
                var_16 = (var_18 < (s32) temp_16) ? var_18 : (s32) temp_16;
                if (var_2_2 & 0x80) {
                    temp_5 = var_17;
                    var_17 += var_16;
                    func_002A05C0(var_19, temp_5, var_16);
                }
            } else {
                *var_17 = var_2_2;
                var_16 = 1;
                var_17 += 1;
            }
            var_18 -= var_16;
            var_19 = &var_19[var_16];
            if (var_18 > 0) {
                var_2_2 = *var_19;
                if (var_2_2 != 0) {
                    goto loop_3;
                }
            }
        }
    }
    var_16_2 = (var_17 - 0x14) - arg1;
    var_2 = var_16_2;
    if (var_16_2 & 3) {
        do {
            *var_17 = 0;
            var_16_2 += 1;
            var_17 += 1;
        } while (var_16_2 & 3);
        var_2 = var_16_2;
    }
    return var_2;
}
