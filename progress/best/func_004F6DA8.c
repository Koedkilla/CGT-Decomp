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

extern void *D_0080AFA8;

s32 func_004F6DA8(s32 arg0, void **arg1) {
    void *var_3;

    var_3 = D_0080AFA8;
loop_1:
    if (var_3 != NULL) {
        if (M2C_FIELD(var_3, s32 *, 4) != arg0) {
            var_3 = M2C_FIELD(var_3, void **, 0);
            goto loop_1;
        }
        if (var_3 != NULL) {
            *arg1 = var_3;
            return arg0;
        }
        /* Duplicate return node #8. Try simplifying control flow for better match */
        return -0x1C;
    }
    return -0x1C;
}
