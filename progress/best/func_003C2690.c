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

u32 *func_003C2968();                               /* extern */

u32 **func_003C2690(u32 **arg0) {
    u32 **var_16;
    u32 *temp_2;
    u32 var_17;

    var_16 = arg0;
    var_17 = 0;
    do {
        temp_2 = func_003C2968();
        *var_16 = temp_2;
        *temp_2 = var_17;
        var_17 += 1;
        var_16 += 4;
    } while (var_17 < 0x12U);
    return arg0;
}
