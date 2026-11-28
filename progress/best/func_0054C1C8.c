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

M2C_UNK func_0035C5D0(u32, M2C_UNK);                /* extern */
M2C_UNK func_0035C5F0(u32);                         /* extern */
M2C_UNK func_00548548(void *, M2C_UNK, u32 *);      /* extern */

void func_0054C1C8(void *arg0, u32 *arg1) {
    s32 temp_5;
    s32 temp_6;
    u32 temp_3;
    u32 temp_4;
    u32 temp_4_2;

    temp_4 = *arg1;
    if (temp_4 != 0) {
        func_0035C5F0(temp_4);
        temp_4_2 = *arg1;
        temp_3 = M2C_FIELD(arg0, u32 *, 0x10);
        if ((temp_4_2 < temp_3) || (temp_6 = M2C_FIELD(arg0, s32 *, 4), temp_5 = temp_6 * 0x110, ((temp_4_2 < (u32) (temp_3 + temp_5)) == 0))) {
            if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
                func_00548548(arg0, 1, arg1);
            } else if (temp_4_2 != 0) {
                func_0035C5D0(temp_4_2, 3);
            }
        } else {
            if (temp_4_2 != (temp_3 + (temp_5 - 0x110))) {
                M2C_FIELD(arg0, s32 *, 0x14) = 1;
            } else {
                M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_6 - 1);
            }
            M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) - 1);
        }
        *arg1 = 0;
    }
}
