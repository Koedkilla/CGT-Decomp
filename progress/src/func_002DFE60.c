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

M2C_UNK func_002DFBF0(void *, M2C_UNK);             /* extern */
M2C_UNK func_004BD898(void *);                      /* extern */

void func_002DFE60(void *arg0, s32 arg1) {
    void *temp_16;
    void *var_4;

    var_4 = M2C_FIELD(arg0, void **, 0x10C);
    if (var_4 != NULL) {
        do {
            temp_16 = M2C_FIELD(var_4, void **, 0x114);
            if (var_4 != NULL) {
                func_002DFBF0(var_4, 3);
            }
            var_4 = temp_16;
        } while (var_4 != NULL);
    }
    if (arg1 & 1) {
        func_004BD898(arg0);
    }
}
