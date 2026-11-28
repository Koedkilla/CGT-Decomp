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

M2C_UNK func_001F5FF0(void *);                      /* extern */
M2C_UNK func_002298E8(void *, M2C_UNK);             /* extern */
M2C_UNK func_0022C6C0(void *, M2C_UNK);             /* extern */
void *func_003192A0(s32, s32);                      /* extern */

void func_00196D20(s32 arg0, s32 arg1) {
    s32 temp_3;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;

    temp_2 = func_003192A0(D_0055F9C0, arg0);
    if (temp_2 != NULL) {
        temp_3 = M2C_FIELD(temp_2, s32 *, 0);
        if (temp_3 != 0) {
            if (temp_3 == 1) {
                temp_2_2 = M2C_FIELD(temp_2, void **, 0x4C);
                M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, s32, void *), 0xBC)(temp_2 + M2C_FIELD(temp_2_2, s16 *, 0xB8), arg1, temp_2);
            }
        } else {
            temp_2_3 = M2C_FIELD(temp_2, void **, 0x4C);
            M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, s32, void *), 0xBC)(temp_2 + M2C_FIELD(temp_2_3, s16 *, 0xB8), arg1, temp_2);
        }
        temp_2_4 = func_003192A0(D_0055F9C0, arg0);
        if (temp_2_4 != NULL) {
            if (M2C_FIELD(temp_2_4, s32 *, 0) == 1) {
                func_0022C6C0(temp_2_4, 0);
                temp_2_5 = M2C_FIELD(temp_2_4, void **, 0x4C);
                M2C_FIELD(temp_2_5, M2C_UNK (**)(void *, M2C_UNK), 0x15C)(temp_2_4 + M2C_FIELD(temp_2_5, s16 *, 0x158), 0);
                func_001F5FF0(temp_2_4);
            }
            if (M2C_FIELD(temp_2_4, s32 *, 0) == 0) {
                func_002298E8(temp_2_4, 1);
            }
        }
    }
}
