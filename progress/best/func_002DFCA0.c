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

void *func_002DFCA0(void *arg0, void *arg1) {
    void *temp_3;
    void *var_2;
    void *var_6;

    temp_3 = M2C_FIELD(arg0, void **, 0x108);
    var_6 = NULL;
    if (temp_3 == NULL) {
        M2C_FIELD(arg0, void **, 0x108) = arg1;
        M2C_FIELD(arg0, s32 *, 0x100) = (s32) (M2C_FIELD(arg0, s32 *, 0x100) + 1);
        return arg1;
    }
    var_2 = temp_3;
loop_3:
    if (M2C_FIELD(var_2, f32 *, 0xC) <= M2C_FIELD(arg1, f32 *, 0xC)) {
        var_6 = var_2;
    }
    var_2 = M2C_FIELD(var_2, void **, 0x1C);
    if (var_2 != NULL) {
        goto loop_3;
    }
    if (var_6 == NULL) {
        M2C_FIELD(arg1, void **, 0x1C) = temp_3;
        M2C_FIELD(arg0, void **, 0x108) = arg1;
    } else {
        M2C_FIELD(arg1, void **, 0x1C) = (void *) M2C_FIELD(var_6, void **, 0x1C);
        M2C_FIELD(var_6, void **, 0x1C) = arg1;
    }
    M2C_FIELD(arg0, s32 *, 0x100) = (s32) (M2C_FIELD(arg0, s32 *, 0x100) + 1);
    return arg1;
}
