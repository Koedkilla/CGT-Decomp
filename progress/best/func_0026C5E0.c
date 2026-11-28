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

void *func_003C1AB0(s32, M2C_UNK, M2C_UNK);         /* extern */
void *func_003C1C00(s32, M2C_UNK);                  /* extern */

s32 func_0026C5E0(void *arg0, s32 arg1) {
    s32 temp_17;
    s32 var_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_4;

    if (arg1 == 0x1D) {
        temp_17 = arg0 + 0x24;
        temp_2 = func_003C1AB0(temp_17, 0x04C19745, 0);
        M2C_FIELD(arg0, void **, 0x64) = temp_2;
        if (temp_2 != NULL) {
            M2C_FIELD(temp_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2, s32 *, 0x1C) & 0xFFFF7FFF);
        }
        temp_2_2 = func_003C1C00(temp_17, 0xEF76E53C);
        M2C_FIELD(arg0, void **, 0x68) = temp_2_2;
        if (temp_2_2 != NULL) {
            M2C_FIELD(temp_2_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x1C) & 0xFFFF7FFF);
        }
        temp_2_3 = func_003C1C00(temp_17, 0xDE1119A5);
        M2C_FIELD(arg0, void **, 0x6C) = temp_2_3;
        if (temp_2_3 != NULL) {
            M2C_FIELD(temp_2_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_3, s32 *, 0x1C) & 0xFFFF7FFF);
        }
        var_2 = 1;
    } else {
        var_2 = 0;
        if (arg1 == 0x15) {
            temp_4 = M2C_FIELD(arg0, void **, 0x68);
            if (temp_4 != NULL) {
                M2C_FIELD(temp_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4, s32 *, 0x1C) & 0xFFFF7FFF);
                var_2 = 0;
            }
        }
    }
    return var_2;
}
