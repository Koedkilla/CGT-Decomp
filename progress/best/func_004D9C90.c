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

s32 func_004C7138(M2C_UNK *, M2C_UNK *, M2C_UNK);   /* extern */
extern M2C_UNK D_0057BF7C;
extern M2C_UNK *D_0057C030;
extern M2C_UNK D_007F81E8;

s32 func_004D9C90(void) {
    s32 var_18;

    var_18 = 0;
    if ((func_004C7138(&D_007F81E8, &D_0057BF7C, 4) != 0) && (func_004C7138(&D_007F81E8, D_0057C030, 4) != 0)) {
        var_18 = func_004C7138(&D_0057BF7C, D_0057C030, 4) != 0;
    }
    return var_18;
}
