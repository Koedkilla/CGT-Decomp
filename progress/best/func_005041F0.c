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

extern u8 D_0057E5B0;

s32 func_005041F0(void *arg0) {
    s32 var_2;
    u32 var_5;
    u8 *var_2_2;

    var_5 = 0;
    var_2_2 = &D_0057E5B0;
loop_1:
    var_5 += 1;
    var_2 = 1;
    if (M2C_FIELD(arg0, u16 *, 4) != *var_2_2) {
        if (var_5 < 8U) {
            var_2_2 = &(&D_0057E5B0)[var_5];
            goto loop_1;
        }
        var_2 = 0;
    }
    return var_2;
}
