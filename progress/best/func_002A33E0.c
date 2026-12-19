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

extern void *D_0055CEA8;

s32 func_002A33E0(void) {
    s32 var_4;
    void *var_3;

    var_4 = 1;
    var_3 = D_0055CEA8;
loop_1:
    if (var_3 != NULL) {
        if (M2C_FIELD(var_3, s32 *, 0xCC) != var_4) {
            var_3 = M2C_FIELD(var_3, void **, 0xD0);
            goto loop_1;
        }
        if (var_3 != NULL) {
            var_4 += 1;
            var_3 = D_0055CEA8;
            if (var_4 >= 0x100) {
                return -1;
            }
            goto loop_1;
        }
        /* Duplicate return node #8. Try simplifying control flow for better match */
        return var_4;
    }
    return var_4;
}
