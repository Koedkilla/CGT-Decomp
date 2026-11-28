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

M2C_UNK func_001F5FF0(void *);                      /* extern */
M2C_UNK func_002298E8(void *, M2C_UNK);             /* extern */
M2C_UNK func_0022C6C0(void *, s32);                 /* extern */
void *func_003192A0(s32, s32);                      /* extern */

void func_001A0F18(s32 arg0, s32 arg1) {
    s32 temp_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;

    temp_2 = func_003192A0(D_0055F9C0, arg0);
    if (temp_2 != NULL) {
        temp_17 = M2C_FIELD(temp_2, s32 *, 0);
        if (temp_17 == 1) {
            func_0022C6C0(temp_2, arg1);
            if (arg1 == 0) {
                temp_2_2 = M2C_FIELD(temp_2, void **, 0x4C);
                M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK), 0x15C)(temp_2 + M2C_FIELD(temp_2_2, s16 *, 0x158), 0);
            } else if (arg1 == temp_17) {
                temp_2_3 = M2C_FIELD(temp_2, void **, 0x4C);
                M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, M2C_UNK), 0x15C)(temp_2 + M2C_FIELD(temp_2_3, s16 *, 0x158), 1);
            }
            func_001F5FF0(temp_2);
        }
        if (M2C_FIELD(temp_2, s32 *, 0) == 0) {
            if (arg1 == 0) {
                func_002298E8(temp_2, 1);
            }
            if (arg1 == 1) {
                func_002298E8(temp_2, 0);
            }
        }
    }
}
