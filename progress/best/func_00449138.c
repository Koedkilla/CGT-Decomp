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

M2C_UNK func_004C71CC(s32, M2C_UNK *, s32);         /* extern */
s32 func_004C7960(M2C_UNK *);                       /* extern */
extern M2C_UNK D_006120A0;

void func_00449138(s32 *arg0, M2C_UNK *arg1, s32 *arg2) {
    M2C_UNK *var_17;
    s32 temp_16;

    var_17 = arg1;
    if (var_17 == NULL) {
        var_17 = &D_006120A0;
    }
    temp_16 = func_004C7960(var_17) + 1;
    func_004C71CC(*arg0, var_17, temp_16);
    *arg2 += temp_16;
    *arg0 += temp_16;
}
