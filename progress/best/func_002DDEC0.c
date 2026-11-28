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

s8 func_0028DD88(f32);                              /* extern */
M2C_UNK func_002DE4A0(s32);                         /* extern */
s32 *func_004BD800(s32, M2C_UNK);                   /* extern */
extern M2C_UNK D_008373C0;

void *func_002DDEC0(void *arg0, s32 arg1) {
    f32 temp_f6;
    f32 var_f12;
    s32 *temp_2;
    s32 temp_19;
    s32 var_16;
    s32 var_16_2;
    s32 var_17;
    s8 *temp_3;

    var_17 = arg1 - 1;
    temp_2 = func_004BD800((arg1 * 0x14) + 0x10, 0x8F);
    temp_19 = temp_2 + 0x10;
    *temp_2 = arg1;
    var_16 = temp_19;
    if (arg1 != 0) {
        do {
            var_17 -= 1;
            func_002DE4A0(var_16);
            var_16 += 0x14;
        } while (var_17 != -1);
    }
    M2C_FIELD(arg0, s32 *, 4) = temp_19;
    var_16_2 = 0;
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    do {
        if (var_16_2 >= 0) {

        }
        M2C_ERROR(/* unknown instruction: mula.s $f6, $f4 */);
        M2C_ERROR(/* unknown instruction: msuba.s $f3, $f2 */);
        M2C_ERROR(/* unknown instruction: madda.s $f3, $f2 */);
        M2C_ERROR(/* unknown instruction: msuba.s $f6, $f4 */);
        M2C_ERROR(/* unknown instruction: msub.s $f6, $f3, $f0 */);
        M2C_ERROR(/* unknown instruction: mula.s $f5, $f4 */);
        M2C_ERROR(/* unknown instruction: madda.s $f24, $f3 */);
        M2C_ERROR(/* unknown instruction: madda.s $f25, $f2 */);
        M2C_ERROR(/* unknown instruction: madda.s $f24, $f1 */);
        temp_f6 = M2C_ERROR(/* unknown instruction: madd.s $f6, $f25, $f0 */);
        var_f12 = temp_f6 * (temp_f6 * 255.0f) * temp_f6 * temp_f6 * temp_f6 * temp_f6 * temp_f6 * temp_f6 * temp_f6 * temp_f6 * temp_f6 * temp_f6;
        if (var_f12 < 0.0f) {
            var_f12 = 0.0f;
        } else if (var_f12 > 255.0f) {
            var_f12 = 255.0f;
        }
        temp_3 = var_16_2 + &D_008373C0;
        var_16_2 += 1;
        *temp_3 = func_0028DD88(var_f12);
    } while ((u32) var_16_2 < 0x40U);
    return arg0;
}
