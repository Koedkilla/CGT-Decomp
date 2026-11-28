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

s32 func_004C7960(s32);                             /* extern */

s32 func_0037F580(void *arg0) {
    s32 var_16;
    u32 var_18;

    var_16 = 0;
    var_18 = 0;
loop_1:
    var_18 += 1;
    if (func_004C7960(M2C_FIELD(arg0, s32 *, 0x7B4) + var_16 + 0x24) == 0) {
        return M2C_FIELD(arg0, s32 *, 0x7B4) + var_16;
    }
    var_16 += 0xB4;
    if (var_18 >= 0x64U) {
        return 0;
    }
    goto loop_1;
}
