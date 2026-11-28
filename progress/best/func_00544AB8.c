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

M2C_UNK func_002D0DF0(u32);                         /* extern */
M2C_UNK func_00544A10(void *, M2C_UNK, u32 *);      /* extern */

void func_00544AB8(void *arg0, u32 *arg1) {
    s32 temp_4_2;
    s32 temp_5;
    u32 temp_3;
    u32 temp_4;
    u32 temp_6;
    void *temp_2;

    temp_4 = *arg1;
    if (temp_4 != 0) {
        func_002D0DF0(temp_4);
        temp_6 = *arg1;
        temp_3 = M2C_FIELD(arg0, u32 *, 0x10);
        if ((temp_6 < temp_3) || (temp_5 = M2C_FIELD(arg0, s32 *, 4), temp_4_2 = temp_5 * 0x340, ((temp_6 < (u32) (temp_3 + temp_4_2)) == 0))) {
            if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
                func_00544A10(arg0, 1, arg1);
            } else if (temp_6 != 0) {
                temp_2 = M2C_FIELD(temp_6, void **, 0x1C4);
                M2C_FIELD(temp_2, M2C_UNK (**)(s32, M2C_UNK, u32), 0xC)(temp_6 + M2C_FIELD(temp_2, s16 *, 8), 3, temp_6);
            }
        } else {
            if (temp_6 != (temp_3 + (temp_4_2 - 0x340))) {
                M2C_FIELD(arg0, s32 *, 0x14) = 1;
            } else {
                M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_5 - 1);
            }
            M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) - 1);
        }
        *arg1 = 0;
    }
}
