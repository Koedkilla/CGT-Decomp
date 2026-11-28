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

s32 func_004C7960(s32, s8, M2C_UNK *, M2C_UNK, s8); /* extern */
s32 func_004CC268(s32, M2C_UNK *);                  /* extern */
extern M2C_UNK D_0060BF58;

s32 func_00406CD8(void *arg0) {
    s32 temp_2;
    s32 var_2;

    temp_2 = func_004C7960(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(&D_0060BF58, s8 *, 4), &D_0060BF58, M2C_UNALIGNED32(M2C_FIELD(&D_0060BF58, M2C_UNK *, 0)), M2C_FIELD(&D_0060BF58, s8 *, 4));
    if ((temp_2 <= 4) || (var_2 = 1, (func_004CC268(M2C_FIELD(arg0, s32 *, 4) + (temp_2 - 4), &D_0060BF58) != 0))) {
        var_2 = 0;
    }
    return var_2;
}
