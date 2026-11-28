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

M2C_UNK func_005133F8(s32);                         /* extern */
M2C_UNK func_00513618(void *);                      /* extern */

void func_00512480(void *arg0) {
    void *var_16;
    void *var_4;

    var_16 = M2C_FIELD(arg0, void **, 0x1C);
    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        var_4 = var_16;
        if (var_16 != NULL) {
            do {
                var_16 = M2C_FIELD(var_16, void **, 4);
                func_00513618(var_4);
                var_4 = var_16;
            } while (var_16 != NULL);
        }
        func_005133F8(M2C_FIELD(arg0, s32 *, 0x14));
        M2C_FIELD(arg0, s32 *, 0) = 0;
    }
}
