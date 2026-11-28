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

s32 func_004C5E98(void *, s32);                     /* extern */
extern M2C_UNK D_0062712C;

u32 func_00152DD8(s32 arg0) {
    s32 var_2;
    u32 var_16;

    var_16 = 0;
    var_2 = 0 * 0x4C;
loop_1:
    if (func_004C5E98(var_2 + &D_0062712C, arg0) == 0) {
        return var_16;
    }
    var_16 = (var_16 + 1) & 0xFF;
    var_2 = var_16 * 0x4C;
    if (var_16 >= 8U) {
        return 0xFFFFFFFFU;
    }
    goto loop_1;
}
