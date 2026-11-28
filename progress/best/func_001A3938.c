/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

void *func_00317600(s32, s32, M2C_UNK);             /* extern */
void *func_00317658(s32, s32, M2C_UNK);             /* extern */

void func_001A3938(s32 arg0, s32 arg1) {
    s32 temp_18;
    s32 temp_2;
    s32 temp_2_2;
    s32 var_2;
    s32 var_2_2;
    void *var_3;
    void *var_3_2;

    temp_18 = arg0 & 0xFF;
    var_3 = func_00317658(D_0055F9C0, temp_18, 1);
    if (var_3 != NULL) {
        do {
            temp_2 = M2C_FIELD(var_3, s32 *, 0x248);
            if (arg1 != 0) {
                var_2 = temp_2 | 0x80000000;
            } else {
                var_2 = temp_2 & 0x7FFFFFFF;
            }
            M2C_FIELD(var_3, s32 *, 0x248) = var_2;
            var_3 = M2C_FIELD(var_3, void **, 0x14);
        } while (var_3 != NULL);
    }
    var_3_2 = func_00317600(D_0055F9C0, temp_18, 1);
    if (var_3_2 != NULL) {
        do {
            temp_2_2 = M2C_FIELD(var_3_2, s32 *, 0x248);
            if (arg1 != 0) {
                var_2_2 = temp_2_2 | 0x80000000;
            } else {
                var_2_2 = temp_2_2 & 0x7FFFFFFF;
            }
            M2C_FIELD(var_3_2, s32 *, 0x248) = var_2_2;
            var_3_2 = M2C_FIELD(var_3_2, void **, 0x14);
        } while (var_3_2 != NULL);
    }
}
