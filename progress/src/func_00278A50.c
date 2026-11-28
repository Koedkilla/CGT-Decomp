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

M2C_UNK func_004C7374(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_00278A50(void *arg0) {
    void *temp_2;
    void *var_16;
    void *var_18;
    void *var_4;

    var_16 = M2C_FIELD(arg0, void **, 0x10C);
    var_18 = NULL;
    if (var_16 != NULL) {
        do {
            temp_2 = M2C_FIELD(var_16, void **, 0x18);
            var_4 = NULL;
            if ((temp_2 != NULL) && (M2C_FIELD(temp_2, s32 *, 0x234) == 3)) {
                var_4 = var_16;
                if (var_18 != NULL) {
                    M2C_FIELD(var_18, void **, 0x30) = (void *) M2C_FIELD(var_16, void **, 0x30);
                } else {
                    M2C_FIELD(arg0, void **, 0x10C) = (void *) M2C_FIELD(var_16, void **, 0x30);
                }
            }
            var_18 = var_16;
            var_16 = M2C_FIELD(var_16, void **, 0x30);
            if (var_4 != NULL) {
                func_004C7374(var_4, 0, 0x34);
                M2C_FIELD(arg0, s32 *, 0x110) = (s32) (M2C_FIELD(arg0, s32 *, 0x110) - 1);
            }
        } while (var_16 != NULL);
    }
}
