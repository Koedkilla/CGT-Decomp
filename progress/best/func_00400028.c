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

f32 func_003F72C8(void *, s32);                     /* extern */
s32 func_003FFAE8(void *, s8);                      /* extern */

s16 func_00400028(void *arg0, s8 *arg1) {
    f32 var_f20;
    f32 var_f21;
    s32 var_3;
    s8 *var_16;
    s8 temp_3;
    s8 temp_5;

    var_f21 = 0.0f;
    var_16 = arg1;
    var_f20 = 0.0f;
    if (var_16 == NULL) {
        return 0;
    }
loop_13:
    temp_3 = *var_16;
    if (temp_3 != 0) {
        if (temp_3 != 0xA) {
            temp_5 = *var_16;
            var_3 = -1;
            if (temp_5 != 0x20) {
                var_3 = func_003FFAE8(arg0, temp_5);
            }
            if ((var_3 >= M2C_FIELD(arg0, s32 *, 4)) && (M2C_FIELD(arg0, s32 *, 8) >= var_3)) {
                var_f20 = func_003F72C8(M2C_FIELD(arg0, void **, 0), var_3);
            } else if (var_3 == -1) {
                var_f20 = (f32) M2C_FIELD(arg0, s32 *, 0xC) * M2C_FIELD(M2C_FIELD(arg0, void **, 0), f32 *, 0x34);
            }
            if (var_f21 < var_f20) {
                var_f21 = var_f20;
            }
            var_16 += 1;
            goto loop_13;
        }
    }
    return (s16) M2C_ERROR(/* Read from unset register $f0 */);
}
