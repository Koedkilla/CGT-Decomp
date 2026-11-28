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

s32 func_003916A0(s32 arg0) {
    s32 var_2;
    u32 var_5;

    var_5 = 0;
    var_2 = 0 * 2;
loop_1:
    var_5 += 1;
    if (M2C_FIELD((arg0 + var_2), u16 *, 0x18) != 0xFFFF) {
        return 1;
    }
    var_2 = var_5 * 2;
    if (var_5 >= 5U) {
        return 0;
    }
    goto loop_1;
}
