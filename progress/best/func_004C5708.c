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

s32 func_004C5418();                                /* extern */

u16 *func_004C5708(s32 arg0, s32 arg1) {
    u16 *var_3;

    var_3 = (func_004C5418() * 2) + arg0;
loop_1:
    if (*var_3 != (arg1 & 0xFFFF)) {
        var_3 -= 2;
        goto loop_1;
    }
    return var_3;
}
