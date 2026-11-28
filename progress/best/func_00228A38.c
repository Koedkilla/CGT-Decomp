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

f32 func_002328A8();                                /* extern */
f32 func_00232918(void *);                          /* extern */

s32 func_00228A38(void *arg0) {
    s32 var_17;
    s32 var_2;

    var_17 = 1;
    if (M2C_FIELD(arg0, s32 *, 0x48C) != 0xFFFFFFFF) {
        if ((fabsf(func_002328A8()) > 0.5f) || (var_2 = 1, (fabsf(func_00232918(arg0)) > 0.5f))) {
            var_17 = 0;
            goto block_4;
        }
    } else {
block_4:
        var_2 = var_17;
    }
    return var_2;
}
