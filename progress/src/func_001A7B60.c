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

M2C_UNK func_001E6F28(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_001FB538(void *);                          /* extern */
M2C_UNK func_002429D8(s32, M2C_UNK);                /* extern */
void *func_003192A0(s32, s32);                      /* extern */

void func_001A7B60(s32 arg0) {
    s32 temp_2_2;
    void *temp_2;
    void *temp_3;

    temp_2 = func_003192A0(D_0055F9C0, arg0);
    if (temp_2 != NULL) {
        temp_2_2 = func_001FB538(temp_2);
        if (temp_2_2 != 0) {
            func_002429D8(temp_2_2, 0);
            temp_3 = M2C_FIELD(temp_2, void **, 0x4C);
            if (M2C_FIELD(temp_3, s32 (**)(void *), 0xF4)(temp_2 + M2C_FIELD(temp_3, s16 *, 0xF0)) == temp_2_2) {
                func_001E6F28(temp_2, 0, 0, 0, 1);
            }
        }
    }
}
