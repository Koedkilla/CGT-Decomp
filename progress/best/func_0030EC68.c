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

f32 func_00293DE8(f32);                             /* extern */

void func_0030EC68(void *arg0) {
    f32 temp_f0;
    f32 temp_f2;

    temp_f0 = func_00293DE8(M2C_FIELD(arg0, f32 *, 0x14));
    M2C_ERROR(/* unknown instruction: mula.s $f1, $f11 */);
    M2C_ERROR(/* unknown instruction: msuba.s $f10, $f9 */);
    M2C_ERROR(/* unknown instruction: madda.s $f10, $f9 */);
    M2C_ERROR(/* unknown instruction: msuba.s $f1, $f11 */);
    M2C_ERROR(/* unknown instruction: msub.s $f1, $f10, $f8 */);
    M2C_ERROR(/* unknown instruction: mula.s $f1, $f7 */);
    M2C_ERROR(/* unknown instruction: madda.s $f24, $f6 */);
    M2C_ERROR(/* unknown instruction: madda.s $f25, $f5 */);
    M2C_ERROR(/* unknown instruction: madda.s $f24, $f4 */);
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x10);
    M2C_FIELD(arg0, f32 *, 0x54) = (f32) (2.0f * (M2C_ERROR(/* unknown instruction: madd.s $f2, $f25, $f3 */) * temp_f2));
    M2C_ERROR(/* unknown instruction: mula.s $f1, $f11 */);
    M2C_ERROR(/* unknown instruction: msuba.s $f10, $f9 */);
    M2C_ERROR(/* unknown instruction: madda.s $f10, $f9 */);
    M2C_ERROR(/* unknown instruction: msuba.s $f1, $f11 */);
    M2C_ERROR(/* unknown instruction: msub.s $f1, $f10, $f8 */);
    M2C_ERROR(/* unknown instruction: mula.s $f0, $f7 */);
    M2C_ERROR(/* unknown instruction: madda.s $f24, $f6 */);
    M2C_ERROR(/* unknown instruction: madda.s $f25, $f5 */);
    M2C_ERROR(/* unknown instruction: madda.s $f24, $f4 */);
    M2C_FIELD(arg0, f32 *, 0x58) = (f32) (2.0f * (M2C_ERROR(/* unknown instruction: madd.s $f1, $f25, $f3 */) * temp_f2));
}
