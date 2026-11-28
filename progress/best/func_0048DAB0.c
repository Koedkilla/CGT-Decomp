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

M2C_UNK func_0048D9A0(s32, f32, f32, f32);          /* extern */

s32 func_0048DAB0(void *arg0, f32 *arg1, f32 *arg2, f32 *arg3) {
    f32 temp_f0;
    f32 temp_f12;
    f32 temp_f1;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 var_f20;
    f32 var_f21;
    f32 var_f22;
    s32 var_16;
    s32 var_5;
    void *var_3;

    var_3 = arg0 + 0x420;
    var_f20 = 0.0f;
    var_16 = 0;
    var_f22 = 0.0f;
    var_f21 = 0.0f;
    var_5 = 0;
    do {
        if (M2C_FIELD(var_3, f32 *, 0xC) > 0.0f) {
            temp_f3 = M2C_FIELD(var_3, f32 *, 0);
            temp_f3_2 = temp_f3 * (2.0f - temp_f3);
            M2C_ERROR(/* unknown instruction: mula.s $f0, $f12 */);
            M2C_ERROR(/* unknown instruction: msuba.s $f9, $f11 */);
            M2C_ERROR(/* unknown instruction: madda.s $f9, $f11 */);
            M2C_ERROR(/* unknown instruction: msuba.s $f0, $f12 */);
            M2C_ERROR(/* unknown instruction: msub.s $f0, $f9, $f7 */);
            M2C_ERROR(/* unknown instruction: mula.s $f0, $f10 */);
            M2C_ERROR(/* unknown instruction: madda.s $f24, $f8 */);
            M2C_ERROR(/* unknown instruction: madda.s $f25, $f5 */);
            M2C_ERROR(/* unknown instruction: madda.s $f24, $f2 */);
            M2C_ERROR(/* unknown instruction: mula.s $f0, $f12 */);
            M2C_ERROR(/* unknown instruction: msuba.s $f9, $f11 */);
            M2C_ERROR(/* unknown instruction: madda.s $f9, $f11 */);
            M2C_ERROR(/* unknown instruction: msuba.s $f0, $f12 */);
            M2C_ERROR(/* unknown instruction: msub.s $f0, $f9, $f7 */);
            M2C_ERROR(/* unknown instruction: mula.s $f0, $f10 */);
            M2C_ERROR(/* unknown instruction: madda.s $f24, $f8 */);
            M2C_ERROR(/* unknown instruction: madda.s $f25, $f5 */);
            M2C_ERROR(/* unknown instruction: madda.s $f24, $f2 */);
            var_16 += 1;
            temp_f0 = 1.0f - temp_f3_2;
            temp_f3_3 = temp_f3_2 * (temp_f0 * temp_f0);
            temp_f1 = M2C_FIELD(var_3, f32 *, 4) * temp_f3_3;
            var_f22 += M2C_FIELD(var_3, f32 *, 8) * temp_f3_3;
            var_f21 += temp_f1 * M2C_ERROR(/* unknown instruction: madd.s $f6, $f25, $f1 */);
            var_f20 += temp_f1 * M2C_ERROR(/* unknown instruction: madd.s $f4, $f25, $f1 */);
        }
        var_5 += 1;
        var_3 += 0x10;
    } while (var_5 < 4);
    temp_f12 = M2C_FIELD(arg0, f32 *, 0x464);
    if (temp_f12 > 0.0f) {
        func_0048D9A0(var_5, temp_f12, M2C_FIELD(arg0, f32 *, 0x46C), M2C_FIELD(arg0, f32 *, 0x468));
    }
    *arg1 = var_f21;
    *arg2 = var_f20;
    *arg3 = var_f22;
    return var_16;
}
