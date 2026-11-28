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

s32 func_0028D308(s32, s32);                        /* extern */
s32 func_0028D3C8(s32, s64);                        /* extern */
f32 func_0028DB60(s32);                             /* extern */
s32 func_0028DE50(f32);                             /* extern */

void func_00528CD0(f32 *arg0, f32 *arg1, s32 arg2, s32 arg3, f32 *arg4, s32 arg5, s32 arg6, s32 arg7) {
    f32 *sp0;
    s32 sp4;
    s32 sp8;
    void *spC;
    f32 *var_18;
    f32 *var_21;
    f32 *var_2_2;
    f32 *var_3;
    f32 temp_f0;
    f32 temp_f12;
    f32 temp_f1;
    f32 var_f12;
    s32 *temp_3;
    s32 temp_16;
    s32 var_19;
    s32 var_20;
    s32 var_2;
    s32 var_5;
    s32 var_6;
    void *temp_4;
    void *var_3_2;

    var_18 = arg1;
    var_19 = 0;
    var_20 = 0;
    sp0 = arg0;
    sp4 = arg2;
    if (arg3 > 0) {
        var_21 = arg4;
        spC = arg7 + (arg5 * 4);
        do {
            var_2 = sp4;
            var_f12 = 0.0f;
            var_3 = sp0;
            if (var_2 > 0) {
                do {
                    temp_f0 = *var_3;
                    var_3 += 4;
                    temp_f1 = *var_18;
                    var_18 += 4;
                    var_2 -= 1;
                    var_f12 -= temp_f0 * temp_f1;
                } while (var_2 != 0);
            }
            if (!(var_f12 > 0.0f)) {
                sp8 = 0;
            } else {
                var_f12 = -var_f12;
                sp8 = 1;
            }
            temp_16 = func_0028DE50(var_f12);
            temp_f12 = func_0028DB60(func_0028D308(temp_16, func_0028D3C8(func_0028DE50(*var_21), 0xFF80 << 0x2E)));
            if ((var_19 < arg5) || (temp_f12 < M2C_FIELD(spC, f32 *, -4))) {
                var_6 = arg5 - 1;
                var_5 = var_6 * 4;
                if (var_6 > 0) {
                    var_3_2 = var_5 + arg7;
                    if ((var_20 < var_6) || (var_2_2 = var_5 + arg7, (temp_f12 < M2C_FIELD((arg7 + var_5), f32 *, -4)))) {
loop_13:
                        temp_4 = var_5 + arg6;
                        var_6 -= 1;
                        var_5 = var_6 * 4;
                        M2C_FIELD(var_3_2, f32 *, 0) = (f32) M2C_FIELD(var_3_2, f32 *, -4);
                        M2C_FIELD(temp_4, s32 *, 0) = (s32) M2C_FIELD(temp_4, s32 *, -4);
                        if (var_6 > 0) {
                            var_3_2 = var_5 + arg7;
                            if ((var_20 < var_6) || (temp_f12 < M2C_FIELD((arg7 + var_5), f32 *, -4))) {
                                goto loop_13;
                            }
                        }
                        goto block_16;
                    }
                } else {
block_16:
                    var_2_2 = var_5 + arg7;
                }
                temp_3 = var_5 + arg6;
                *var_2_2 = temp_f12;
                *temp_3 = var_19;
                var_20 += 1;
                if (sp8 != 0) {
                    *temp_3 = var_19 + arg3;
                }
            }
            var_19 += 1;
            var_21 += 4;
        } while (var_19 < arg3);
    }
}
