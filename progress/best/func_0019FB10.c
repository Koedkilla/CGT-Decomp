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
s32 func_001818B0();                                /* extern */
void *func_003192A0(s32, s32);                      /* extern */

void func_0019FB10(s32 arg0) {
    s32 temp_2_2;
    s32 temp_3;
    s32 temp_4;
    void *temp_2;
    void *temp_2_3;

    temp_2 = func_003192A0(D_0055F9C0, arg0);
    if (temp_2 != NULL) {
        if (!(M2C_FIELD(temp_2, s32 *, 8) & 1)) {
            temp_2_2 = func_00181698();
            if ((temp_2_2 != 1) || (func_001818B0() != temp_2_2) || (temp_3 = M2C_FIELD(temp_2, s32 *, 0), (temp_3 < 0)) || ((temp_3 >= 2) && (temp_3 != 7))) {
                temp_2_3 = M2C_FIELD(temp_2, void **, 0x4C);
                M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x1C)(temp_2 + M2C_FIELD(temp_2_3, s16 *, 0x18), 1, 0);
                goto block_8;
            }
        } else {
block_8:
            temp_4 = M2C_FIELD(temp_2, s32 *, 8) & 1;
            if ((temp_4 == 1) && (M2C_FIELD(temp_2, s32 *, 0) == temp_4)) {
                func_001072A8(temp_2, 1);
            }
        }
    }
}
