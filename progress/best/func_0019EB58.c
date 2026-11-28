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

M2C_UNK func_001FAD18(void *, s32, s8);             /* extern */
void *func_00317600(s32, s32, M2C_UNK);             /* extern */
void *func_00317658(s32, s32, M2C_UNK);             /* extern */

void func_0019EB58(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_19;
    s8 temp_20;
    void *var_16;
    void *var_16_2;
    void *var_4;
    void *var_4_2;

    temp_19 = arg0 & 0xFF;
    temp_20 = arg2 & 0xFF;
    var_16 = func_00317658(D_0055F9C0, temp_19, 1);
    if (var_16 != NULL) {
        var_4 = var_16;
        do {
            func_001FAD18(var_4, arg1, temp_20);
            var_16 = M2C_FIELD(var_16, void **, 0x14);
            var_4 = var_16;
        } while (var_16 != NULL);
    }
    var_16_2 = func_00317600(D_0055F9C0, temp_19, 1);
    if (var_16_2 != NULL) {
        var_4_2 = var_16_2;
        do {
            func_001FAD18(var_4_2, arg1, temp_20);
            var_16_2 = M2C_FIELD(var_16_2, void **, 0x14);
            var_4_2 = var_16_2;
        } while (var_16_2 != NULL);
    }
}
