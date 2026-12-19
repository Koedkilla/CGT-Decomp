/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

M2C_UNK *func_00320FD0(void *, void *);             /* extern */
M2C_UNK *func_00321088(void *, void *);             /* extern */
extern M2C_UNK D_00602908;
extern s32 D_0063CFA8;
extern s32 D_0063CFAC;
extern s32 D_0063CFB0;

M2C_UNK *func_00320F50(void *arg0, s32 arg1) {
    M2C_UNK *var_2;
    M2C_UNK *var_3;

    var_3 = NULL;
    if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
        D_0063CFA8 = arg1;
        D_0063CFAC = 0;
        D_0063CFB0 = M2C_FIELD(arg0, s32 *, 0x38) - 1;
        if (M2C_FIELD(arg0, s32 *, 0x28) != 0) {
            var_2 = func_00321088(arg0, arg0);
        } else {
            var_2 = func_00320FD0(arg0, arg0);
        }
        var_3 = var_2;
    }
    if (var_3 == NULL) {
        var_3 = &D_00602908;
    }
    return var_3;
}
