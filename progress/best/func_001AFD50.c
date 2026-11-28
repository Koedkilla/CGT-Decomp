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

f32 func_0014E4B8(s32);                             /* extern */
f32 func_003E4B00(s32, M2C_UNK, M2C_UNK, f32, f32, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_00833640;

void func_001AFD50(void) {
    f32 temp_f12;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f22;
    f32 var_f12;
    f32 var_f13;
    s32 temp_16;

    if (M2C_FIELD(&D_00833640, s32 *, 0) != 0) {
        if (&D_00833640 != NULL) {
            temp_f22 = (f32) M2C_FIELD(M2C_FIELD(&D_00833640, void **, 0x14), s32 *, 4) + ((f32) M2C_FIELD(M2C_FIELD(&D_00833640, void **, 0x14), s32 *, 0xC) * 0.5f);
            temp_f21 = (f32) M2C_FIELD(M2C_FIELD(&D_00833640, void **, 0x14), s32 *, 0) + ((f32) M2C_FIELD(M2C_FIELD(&D_00833640, void **, 0x14), s32 *, 8) * 0.5f);
            temp_f20 = func_0014E4B8(M2C_FIELD(&D_00833640, s32 *, 0)) * 6.2831855f;
            temp_16 = M2C_ERROR(/* Read from unset register $f6 */) & 0xFF;
            M2C_ERROR(/* unknown instruction: mula.s $f7, $f4 */);
            M2C_ERROR(/* unknown instruction: msuba.s $f3, $f2 */);
            M2C_ERROR(/* unknown instruction: madda.s $f3, $f2 */);
            M2C_ERROR(/* unknown instruction: msuba.s $f7, $f4 */);
            M2C_ERROR(/* unknown instruction: msub.s $f7, $f3, $f0 */);
            M2C_ERROR(/* unknown instruction: mula.s $f7, $f6 */);
            M2C_ERROR(/* unknown instruction: madda.s $f24, $f5 */);
            M2C_ERROR(/* unknown instruction: madda.s $f25, $f4 */);
            M2C_ERROR(/* unknown instruction: madda.s $f24, $f2 */);
            M2C_ERROR(/* unknown instruction: madd.s $f0, $f25, $f1 */);
            if (0x421ED7AF >= 0) {
                var_f12 = (f32) 0x421ED7AF;
            } else {
                var_f12 = 2.0f * (f32) ((0x421ED7AF & 1) | (0x421ED7AFU >> 1));
            }
            M2C_ERROR(/* unknown instruction: mula.s $f6, $f3 */);
            M2C_ERROR(/* unknown instruction: msuba.s $f2, $f1 */);
            M2C_ERROR(/* unknown instruction: madda.s $f2, $f1 */);
            M2C_ERROR(/* unknown instruction: msuba.s $f6, $f3 */);
            M2C_ERROR(/* unknown instruction: msub.s $f6, $f2, $f0 */);
            M2C_ERROR(/* unknown instruction: mula.s $f6, $f5 */);
            M2C_ERROR(/* unknown instruction: madda.s $f24, $f4 */);
            M2C_ERROR(/* unknown instruction: madda.s $f25, $f3 */);
            M2C_ERROR(/* unknown instruction: madda.s $f24, $f2 */);
            M2C_ERROR(/* unknown instruction: madd.s $f0, $f25, $f1 */);
            temp_f12 = (f32) func_003E4B00(((temp_16 * 0x808081) & 0xFF000000) | 0xFF, 1, 0, var_f12, (f32) 0x421ED7B7, 0x41800000, 0x3F800000);
            if (0x41FFFFF8 >= 0) {
                var_f13 = (f32) 0x41FFFFF8;
            } else {
                var_f13 = 2.0f * (f32) ((0x41FFFFF8 & 1) | (0x41FFFFF8U >> 1));
            }
            func_003E4B00(((temp_16 * 0x808081) & 0xFF000000) | 0xFF, 1, 0, temp_f12, var_f13, 0x3F800000, 0x41800000);
        }
    }
}
