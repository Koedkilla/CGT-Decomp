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

M2C_UNK func_003C7E20(void *, M2C_UNK);             /* extern */
s32 func_003D0410(void *, s8, M2C_UNK, M2C_UNK);    /* extern */

void func_003D1A38(void *arg0) {
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f3;
    s8 temp_17;
    u32 temp_6;
    void *temp_2;
    void *temp_2_2;

    temp_6 = M2C_FIELD(arg0, u32 *, 0x80);
    if ((((temp_6 >> 0x10) & 1) != 1) || ((temp_f3 = (f32) ((M2C_FIELD(arg0, s32 *, 0x8C) - M2C_FIELD(arg0, s32 *, 0x84)) + M2C_FIELD(arg0, s16 *, 0x78)), temp_f1 = M2C_FIELD(arg0, f32 *, 0xC0), temp_f2 = (f32) ((M2C_FIELD(arg0, s32 *, 0x90) - M2C_FIELD(arg0, s32 *, 0x88)) + M2C_FIELD(arg0, s16 *, 0x7A)), !(temp_f1 < -temp_f3)) && !(temp_f3 < temp_f1) && (temp_f1_2 = M2C_FIELD(arg0, f32 *, 0xC4), !(temp_f1_2 < -temp_f2)) && !(temp_f2 < temp_f1_2))) {
        temp_17 = M2C_FIELD(arg0, s8 *, 0x7C);
        if (temp_17 > 0) {
            if (func_003D0410(arg0, (s8) ((u8) M2C_FIELD(arg0, s8 *, 0x7C) - 1), 1, 1) != temp_17) {
                func_003C7E20(arg0, 0x18);
                temp_2 = M2C_FIELD(arg0, void **, 0x20);
                M2C_FIELD(temp_2, M2C_UNK (**)(void *), 0x14)(arg0 + M2C_FIELD(temp_2, s16 *, 0x10));
            }
        } else if ((((temp_6 >> 0x16) & 1) == 1) && (func_003D0410(arg0, (s8) (M2C_FIELD(arg0, u8 *, 0x7F) - 1), 1, 1) != temp_17)) {
            func_003C7E20(arg0, 0x18);
            temp_2_2 = M2C_FIELD(arg0, void **, 0x20);
            M2C_FIELD(temp_2_2, M2C_UNK (**)(void *), 0x14)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x10));
        }
    }
}
