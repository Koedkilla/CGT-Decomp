/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

M2C_UNK func_00105D10(void *, M2C_UNK);             /* extern */
extern void *D_0054E590;

void func_00105C60(void) {
    void *temp_16;
    void *var_4;

    var_4 = D_0054E590;
    if (var_4 != NULL) {
        do {
            temp_16 = M2C_FIELD(var_4, void **, 0x28);
            if (var_4 != NULL) {
                func_00105D10(var_4, 3);
            }
            var_4 = temp_16;
        } while (var_4 != NULL);
    }
    D_0054E590 = NULL;
}
