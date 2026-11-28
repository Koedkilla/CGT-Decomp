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

M2C_UNK func_002F2F30(s32, M2C_UNK);                /* extern */
M2C_UNK func_0033E928(void *, M2C_UNK);             /* extern */
M2C_UNK func_00365BD8(void *, M2C_UNK);             /* extern */
M2C_UNK func_0040FC70(s32, M2C_UNK);                /* extern */

void func_002EA690(void *arg0) {
    s32 temp_4_3;
    s32 temp_4_4;
    void *temp_17;
    void *temp_4;
    void *temp_4_2;
    void *var_4;

    temp_4 = M2C_FIELD(arg0, void **, 0x1A0);
    if (temp_4 != NULL) {
        var_4 = M2C_FIELD(temp_4, void **, 0x30);
    } else {
        var_4 = NULL;
    }
    if (var_4 != NULL) {
        do {
            temp_17 = M2C_FIELD(var_4, void **, 0x1E0);
            if (var_4 != NULL) {
                func_0033E928(var_4, 3);
            }
            var_4 = temp_17;
        } while (var_4 != NULL);
    }
    temp_4_2 = M2C_FIELD(arg0, void **, 0x1A0);
    if (temp_4_2 != NULL) {
        func_00365BD8(temp_4_2, 3);
        M2C_FIELD(arg0, void **, 0x1A0) = NULL;
    }
    temp_4_3 = M2C_FIELD(arg0, s32 *, 0x18C);
    if (temp_4_3 != 0) {
        func_0040FC70(temp_4_3, 3);
    }
    temp_4_4 = M2C_FIELD(arg0, s32 *, 0x1B8);
    if (temp_4_4 != 0) {
        func_002F2F30(temp_4_4, 3);
    }
}
