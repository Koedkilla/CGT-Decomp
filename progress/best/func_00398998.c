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

extern M2C_UNK D_00652660;

s32 func_00398998(u32 arg0) {
    void *var_2;

    if (arg0 >= (u32) M2C_FIELD(&D_00652660, u32 *, 0x458)) {
        var_2 = NULL;
    } else {
        var_2 = M2C_FIELD((&D_00652660 + (arg0 * 4)), void **, 0x48);
    }
    if (var_2 != NULL) {
        return M2C_FIELD(var_2, s32 *, 0x570);
    }
    return 0;
}
