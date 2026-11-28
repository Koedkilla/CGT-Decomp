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

s32 func_004BDBA8(f32 *arg0, f32 *arg1, f32 fparg0, f32 fparg1, f32 fparg2) {
    f32 temp_f0;
    f32 temp_f2;

    if (fparg0 != 0.0f) {
        if (!(((fparg1 * fparg1) - (fparg0 * (fparg2 * 4.0f))) < 0.0f)) {
            M2C_ERROR(/* unknown instruction: c1 0xc4 */);
            temp_f2 = -fparg1;
            temp_f0 = 2.0f * fparg0;
            *arg0 = (temp_f2 - M2C_ERROR(/* Read from unset register $f3 */)) / temp_f0;
            *arg1 = (temp_f2 + M2C_ERROR(/* Read from unset register $f3 */)) / temp_f0;
            return 1;
        }
        return 0;
    }
    return 0;
}
