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

M2C_UNK func_002F2E80(void *);                      /* extern */
M2C_UNK func_004C7374(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_002F1730(void *arg0) {
    void **temp_2;
    void **temp_4;
    void *var_16;
    void *var_2;

    temp_2 = M2C_FIELD(arg0, void ***, 0x1B8);
    if (temp_2 == NULL) {
        var_2 = NULL;
    } else {
        var_2 = *temp_2;
    }
    if (var_2 == NULL) {
        func_002F2E80(arg0);
    }
    temp_4 = M2C_FIELD(arg0, void ***, 0x1B8);
    var_16 = NULL;
    if (temp_4 != NULL) {
        var_16 = *temp_4;
    }
    if (var_16 != NULL) {
        func_004C7374(var_16, 0, 0x34);
        M2C_FIELD(var_16, f32 *, 0) = 10.0f;
        M2C_FIELD(var_16, s32 *, 8) = 8;
        M2C_FIELD(var_16, s8 *, 0x19) = 0xFF;
        M2C_FIELD(var_16, s32 *, 0x1C) = -1;
        M2C_FIELD(var_16, s32 *, 4) = 0;
        M2C_FIELD(var_16, s32 *, 0x20) = -1;
        M2C_FIELD(var_16, s32 *, 0x28) = 0;
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x400000);
        M2C_FIELD(var_16, s32 *, 0x2C) = 0;
    }
}
