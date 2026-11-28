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

M2C_UNK func_002E19A0(void *, s32, s32, s32, s32);  /* extern */
extern void *D_0055F9F4;

void func_002E27A8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *var_16;
    void *var_4;

    if (D_0055F9F4 != NULL) {
        var_16 = M2C_FIELD(D_0055F9F4, void **, 4);
        if (var_16 != NULL) {
            var_4 = var_16;
            do {
                func_002E19A0(var_4, arg0, arg1, arg2, arg3);
                var_16 = M2C_FIELD(var_16, void **, 0x160);
                var_4 = var_16;
            } while (var_16 != NULL);
        }
    }
}
