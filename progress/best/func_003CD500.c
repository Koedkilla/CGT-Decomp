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

s32 func_003CC258(M2C_UNK);                         /* extern */

s32 func_003CD500(void *arg0) {
    M2C_UNK var_5;
    s32 var_2;
    u32 temp_3;

    temp_3 = M2C_FIELD(arg0, u32 *, 0x1C);
    if (((temp_3 >> 0x1D) & 1) == 1) {
        var_5 = 0;
        goto block_6;
    }
    if (((temp_3 >> 0x1E) & 1) == 1) {
        var_5 = 1;
        goto block_6;
    }
    var_2 = 0;
    if ((temp_3 >> 0x1F) == 1) {
        var_5 = 2;
block_6:
        var_2 = func_003CC258(var_5);
    }
    return var_2;
}
