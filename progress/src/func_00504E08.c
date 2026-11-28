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

s32 func_004C7960(M2C_UNK *);                       /* extern */
s32 func_004F3FB8(M2C_UNK *);                       /* extern */
extern M2C_UNK D_008231F8;

s32 func_00504E08(void) {
    s32 var_16;

    var_16 = -0x1D;
    if (func_004C7960(&D_008231F8) != 0) {
        var_16 = func_004F3FB8(&D_008231F8);
    }
    M2C_FIELD(&D_008231F8, s32 *, 0x24) = var_16;
    return var_16;
}
