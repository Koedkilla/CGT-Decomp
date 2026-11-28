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

void func_004C2600(void *arg0, void *arg1, void *arg2, s32 arg3, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f11;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f6;
    f32 var_f4;
    f32 var_f5;
    s32 var_7;
    void *var_4;
    void *var_5;

    var_4 = arg0;
    var_5 = arg1;
    var_7 = arg3;
    M2C_ERROR(/* unknown instruction: mula.s $f7, $f9 */);
    M2C_ERROR(/* unknown instruction: msuba.s $f8, $f6 */);
    M2C_ERROR(/* unknown instruction: madda.s $f8, $f6 */);
    M2C_ERROR(/* unknown instruction: msuba.s $f7, $f9 */);
    M2C_ERROR(/* unknown instruction: msub.s $f7, $f8, $f0 */);
    M2C_ERROR(/* unknown instruction: mula.s $f7, $f5 */);
    M2C_ERROR(/* unknown instruction: madda.s $f24, $f4 */);
    M2C_ERROR(/* unknown instruction: madda.s $f25, $f3 */);
    M2C_ERROR(/* unknown instruction: madda.s $f24, $f2 */);
    temp_f11 = M2C_ERROR(/* unknown instruction: madd.s $f11, $f25, $f1 */);
    M2C_ERROR(/* unknown instruction: mula.s $f11, $f9 */);
    M2C_ERROR(/* unknown instruction: msuba.s $f8, $f6 */);
    M2C_ERROR(/* unknown instruction: madda.s $f8, $f6 */);
    M2C_ERROR(/* unknown instruction: msuba.s $f11, $f9 */);
    M2C_ERROR(/* unknown instruction: msub.s $f11, $f8, $f0 */);
    M2C_ERROR(/* unknown instruction: mula.s $f0, $f5 */);
    M2C_ERROR(/* unknown instruction: madda.s $f24, $f4 */);
    M2C_ERROR(/* unknown instruction: madda.s $f25, $f3 */);
    M2C_ERROR(/* unknown instruction: madda.s $f24, $f2 */);
    temp_f6 = M2C_ERROR(/* unknown instruction: madd.s $f6, $f25, $f1 */);
    var_f4 = 0.0f;
    var_f5 = 0.0f;
    if (arg2 != NULL) {
        var_f4 = M2C_FIELD(arg2, f32 *, 4);
        var_f5 = M2C_FIELD(arg2, f32 *, 0);
    }
    if (var_7 > 0) {
        do {
            var_7 -= 1;
            temp_f2 = M2C_FIELD(var_4, f32 *, 4);
            temp_f0 = M2C_FIELD(var_4, f32 *, 0) - var_f5;
            var_4 += 8;
            temp_f2_2 = temp_f2 - var_f4;
            M2C_FIELD(var_5, f32 *, 4) = (f32) (((temp_f2_2 * temp_f11) - (temp_f0 * temp_f6)) + var_f4);
            M2C_FIELD(var_5, f32 *, 0) = (f32) ((temp_f0 * temp_f11) + (temp_f2_2 * temp_f6) + var_f5);
            var_5 += 8;
        } while (var_7 != 0);
    }
}
