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

void *func_002E1398(void *, void *);                /* extern */
s32 func_004C6038(M2C_UNK *);                       /* extern */
extern M2C_UNK D_00600260;

void *func_002E1610(void *arg0, void *arg1) {
    void *temp_2;
    void *var_16;
    void *var_17;

    M2C_FIELD(arg1, s32 *, 0) = func_004C6038(&D_00600260);
    M2C_FIELD(arg1, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x104);
    var_16 = M2C_FIELD(arg0, void **, 0x10C);
    var_17 = arg1 + 8;
    if (var_16 != NULL) {
        do {
            temp_2 = func_002E1398(var_16, var_17);
            var_16 = M2C_FIELD(var_16, void **, 0x114);
            var_17 = temp_2;
        } while (var_16 != NULL);
    }
    return var_17;
}
