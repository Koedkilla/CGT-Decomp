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

extern M2C_UNK D_0054F3F0;
extern M2C_UNK D_0054F470;
extern M2C_UNK D_0054F4F0;

void func_001177E8(void *arg0, s32 arg1) {
    M2C_UNK *var_2;

    switch (arg1) {                                 /* irregular */
    case 2:
        if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
            var_2 = &D_0054F470;
        } else {
            var_2 = &D_0054F4F0;
        }
        M2C_FIELD(arg0, M2C_UNK **, 0x10) = var_2;
        return;
    case 1:
        var_2 = &D_0054F3F0;
        /* Duplicate return node #6. Try simplifying control flow for better match */
        M2C_FIELD(arg0, M2C_UNK **, 0x10) = var_2;
        return;
    }
}
