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

s16 func_00296AA0(s32);                             /* extern */
void *func_0029A1C0(s32, M2C_UNK, M2C_UNK);         /* extern */
s32 func_0029B1C0(s32);                             /* extern */
s32 func_004C76FC(s32, M2C_UNK *);                  /* extern */
extern M2C_UNK D_00611D78;

s32 func_004460D8(s32 arg0, s32 arg1, void *arg2, void **arg3) {
    s32 var_2;
    void *var_18;

    M2C_FIELD(arg2, s8 *, 1) = 2;
    var_18 = NULL;
    M2C_FIELD(arg2, s16 *, 2) = func_00296AA0(arg1 & 0xFFFF);
    if (arg0 == 0) {
        M2C_FIELD(arg2, M2C_UNK *, 4) = M2C_UNALIGNED32(0);
    } else {
        M2C_FIELD(arg2, M2C_UNK *, 4) = M2C_UNALIGNED32(func_0029B1C0(arg0));
    }
    if ((M2C_UNALIGNED32(M2C_FIELD(arg2, M2C_UNK *, 4)) == 0xFFFFFFFF) && (func_004C76FC(arg0, &D_00611D78) != 0)) {
        var_18 = func_0029A1C0(arg0, 2, 3);
        var_2 = 0;
        if (var_18 != NULL) {
            M2C_FIELD(arg2, M2C_UNK *, 4) = M2C_UNALIGNED32(**M2C_FIELD(var_18, s32 ***, 0x10));
            goto block_7;
        }
    } else {
block_7:
        if (arg3 != NULL) {
            *arg3 = var_18;
        }
        var_2 = 1;
    }
    return var_2;
}
