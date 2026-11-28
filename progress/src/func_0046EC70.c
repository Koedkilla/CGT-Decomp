/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

void func_0046EC70(void *arg0, s32 arg1) {
    void *var_4;

    var_4 = M2C_FIELD(arg0, void **, 0xC);
    if (var_4 != NULL) {
        do {
            if (((arg1 == M2C_FIELD(var_4, s32 *, 4)) || (arg1 == 0)) && (M2C_FIELD(var_4, s32 *, 0x30) == 1)) {
                M2C_FIELD(var_4, s32 *, 0x30) = 2;
            }
            var_4 = M2C_FIELD(var_4, void **, 0);
        } while (var_4 != NULL);
    }
}
