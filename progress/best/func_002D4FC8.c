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

M2C_UNK func_002D4E00(void *, M2C_UNK);             /* extern */
f32 func_002F2298();                                /* extern */

void func_002D4FC8(void *arg0) {
    M2C_UNK var_5;

    var_5 = 1;
    if (!(M2C_FIELD(arg0, f32 *, 0x16C) < (M2C_FIELD(arg0, f32 *, 0x228) * func_002F2298()))) {
        var_5 = 0;
    }
    func_002D4E00(arg0, var_5);
}
