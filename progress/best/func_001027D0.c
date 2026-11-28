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

s32 func_004C4B40(s32, M2C_UNK, M2C_UNK);           /* extern */
extern s32 D_0055F988;

void func_001027D0(void *arg0, f32 *arg1, f32 *arg2, f32 fparg0) {
    f32 temp_f0;

    if ((M2C_FIELD(arg0, s32 *, 8) == 0) || (M2C_FIELD(arg0, f32 *, 0) == 0.0f)) {
        *arg1 = 0.0f;
        *arg2 = 0.0f;
        return;
    }
    if (func_004C4B40(D_0055F988, 0x9C4, 0x64) >= 0) {

    }
    M2C_ERROR(/* unknown instruction: mula.s $f3, $f11 */);
    M2C_ERROR(/* unknown instruction: msuba.s $f10, $f9 */);
    M2C_ERROR(/* unknown instruction: madda.s $f10, $f9 */);
    M2C_ERROR(/* unknown instruction: msuba.s $f3, $f11 */);
    M2C_ERROR(/* unknown instruction: msub.s $f3, $f10, $f4 */);
    M2C_ERROR(/* unknown instruction: mula.s $f3, $f8 */);
    M2C_ERROR(/* unknown instruction: madda.s $f24, $f7 */);
    M2C_ERROR(/* unknown instruction: madda.s $f25, $f5 */);
    M2C_ERROR(/* unknown instruction: madda.s $f24, $f2 */);
    M2C_ERROR(/* unknown instruction: mula.s $f0, $f11 */);
    M2C_ERROR(/* unknown instruction: msuba.s $f10, $f9 */);
    M2C_ERROR(/* unknown instruction: madda.s $f10, $f9 */);
    M2C_ERROR(/* unknown instruction: msuba.s $f0, $f11 */);
    M2C_ERROR(/* unknown instruction: msub.s $f0, $f10, $f4 */);
    M2C_ERROR(/* unknown instruction: mula.s $f0, $f8 */);
    M2C_ERROR(/* unknown instruction: madda.s $f24, $f7 */);
    M2C_ERROR(/* unknown instruction: madda.s $f25, $f5 */);
    M2C_ERROR(/* unknown instruction: madda.s $f24, $f2 */);
    temp_f0 = (M2C_FIELD(arg0, f32 *, 0) / M2C_FIELD(arg0, f32 *, 4)) * (1.0f - fparg0) * 0.8f;
    *arg1 = M2C_ERROR(/* unknown instruction: madd.s $f6, $f25, $f1 */) * temp_f0;
    *arg2 = M2C_ERROR(/* unknown instruction: madd.s $f3, $f25, $f1 */) * 0.33f * temp_f0;
}
