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

s32 *func_00125C58(s32, s32 *);                     /* extern */
s32 func_00193798(void *);                          /* extern */
void *func_00317658(s32, s8, M2C_UNK);              /* extern */
extern s8 D_0055F920;

s32 *func_00126530(s32 *arg0) {
    s32 *var_17;
    void *var_16;

    var_17 = arg0;
    var_16 = func_00317658(D_0055F9C0, D_0055F920, 1);
    if (var_16 != NULL) {
        do {
            if (func_00193798(var_16) == 1) {
                *var_17 = M2C_FIELD(var_16, s32 *, 4);
                var_17 = func_00125C58(M2C_FIELD(var_16, s32 *, 0x8F4), var_17);
            }
            var_16 = M2C_FIELD(var_16, void **, 0x14);
        } while (var_16 != NULL);
    }
    return var_17;
}
