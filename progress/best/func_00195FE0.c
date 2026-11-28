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

M2C_UNK func_001072A8(void *, M2C_UNK);             /* extern */
s32 func_00181698();                                /* extern */
M2C_UNK func_001818B0();                            /* extern */
M2C_UNK func_0022F558(void *);                      /* extern */
void *func_003192A0(s32, s32);                      /* extern */

void func_00195FE0(s32 arg0, s32 arg1) {
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;

    if (func_00181698() == 1) {
        func_001818B0();
    }
    temp_2 = func_003192A0(D_0055F9C0, arg0);
    if (temp_2 != NULL) {
        if (arg1 != 0) {
            temp_3 = M2C_FIELD(temp_2, void **, 0x4C);
            M2C_FIELD(temp_3, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x1C)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x18), 0, 0);
            temp_3_2 = M2C_FIELD(temp_2, void **, 0x4C);
            if (M2C_FIELD(temp_3_2, s32 (**)(void *), 0x24)(temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x20)) != 0) {
                func_0022F558(temp_2);
            }
            if (M2C_FIELD(temp_2, s32 *, 0) == 1) {
                func_001072A8(temp_2, 0);
            }
        } else {
            temp_2_2 = M2C_FIELD(temp_2, void **, 0x4C);
            M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x1C)(temp_2 + M2C_FIELD(temp_2_2, s16 *, 0x18), 0, 0);
            if (M2C_FIELD(temp_2, s32 *, 0) == 1) {
                func_001072A8(temp_2, 0);
            }
        }
    }
}
