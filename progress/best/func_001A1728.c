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

M2C_UNK func_001072A8(void *, M2C_UNK);             /* extern */
M2C_UNK func_001324C8(s32, M2C_UNK, void *, s32, void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0022EB88(void *, M2C_UNK);             /* extern */
void *func_003192A0(s32, s32);                      /* extern */
extern s32 D_00551834;

void func_001A1728(s32 arg0) {
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *var_6;
    void *var_6_2;

    temp_2 = func_003192A0(D_0055F9C0, arg0);
    if (temp_2 != NULL) {
        func_0022EB88(temp_2, 0);
        temp_3 = M2C_FIELD(temp_2, void **, 0x2C);
        if (temp_3 != NULL) {
            var_6 = temp_3;
            if (M2C_FIELD(var_6, void **, 0x1C0) != NULL) {
                var_6 = M2C_FIELD(var_6, void **, 0x1C0);
loop_4:
                if (M2C_FIELD(var_6, void **, 0x1C0) != NULL) {
                    var_6 = M2C_FIELD(var_6, void **, 0x1C0);
                    goto loop_4;
                }
            }
            var_6_2 = (M2C_FIELD(var_6, s32 *, 0x1A0) == 0) ? NULL : var_6;
        } else {
            var_6_2 = NULL;
        }
        func_001324C8(D_00551834, 0, var_6_2, M2C_FIELD(temp_2, s32 *, 0x1C), temp_2, 0, 1);
        temp_2_2 = M2C_FIELD(temp_2, void **, 0x4C);
        M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x1C)(temp_2 + M2C_FIELD(temp_2_2, s16 *, 0x18), 0, 0);
        func_001072A8(temp_2, 0);
    }
}
