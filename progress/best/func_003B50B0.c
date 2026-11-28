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

s32 func_003B50B0(void *arg0, s32 arg1) {
    void *var_4;

    var_4 = arg0;
    if (M2C_FIELD(var_4, s32 *, 0x2C4) != 0) {
        do {
            var_4 = M2C_FIELD(var_4, void **, 0x2C4);
        } while (M2C_FIELD(var_4, s32 *, 0x2C4) != 0);
    }
loop_2:
    if (var_4 != arg1) {
        var_4 = M2C_FIELD(var_4, void **, 0x2C0);
        if (var_4 == NULL) {
            return 0;
        }
        goto loop_2;
    }
    return 1;
}
