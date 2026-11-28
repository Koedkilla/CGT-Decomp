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

void *func_004F61C0(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_6;
    void *var_3;
    void *var_4;

    var_3 = M2C_FIELD(arg0, void **, 0xC);
    temp_6 = ~arg2;
    var_4 = NULL;
    if (var_3 != NULL) {
        do {
            var_4 = (((M2C_FIELD(var_3, s32 *, 8) & temp_6) ^ (arg1 & temp_6)) == 0) ? var_3 : var_4;
            var_3 = M2C_FIELD(var_3, void **, 0);
        } while (var_3 != NULL);
    }
    return var_4;
}
