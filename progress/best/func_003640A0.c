/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

void func_003640A0(void *arg0, f32 fparg0) {
    f32 var_f0;

    var_f0 = 1.0f;
    if (fparg0 <= 1.0f) {
        var_f0 = M2C_ERROR(/* unknown instruction: max.s $f0, $f12, $f0 */);
    }
    M2C_FIELD(arg0, f32 *, 0x140) = var_f0;
}
