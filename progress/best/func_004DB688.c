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

s32 func_004D8BC0(M2C_UNK *, M2C_UNK, M2C_UNK, s32 *, M2C_UNK, s32 *, M2C_UNK, M2C_UNK, s32); /* extern */
extern s32 D_0057C034;
extern M2C_UNK D_007F82C0;
extern s32 D_007F8300;
extern s32 D_007F8340;

s32 func_004DB688(s32 arg0) {
    s32 var_2;

    if ((D_0057C034 < 0) || (D_007F8340 = arg0, var_2 = D_007F8300, (func_004D8BC0(&D_007F82C0, 1, 0, &D_007F8340, 4, &D_007F8300, 4, 0, 0) < 0))) {
        var_2 = 0;
    }
    return var_2;
}
