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

void func_003D30B8(void *arg0) {
    f32 *temp_2;
    f32 *temp_2_2;
    f32 temp_f3;
    f32 temp_f4;
    void *temp_2_3;

    temp_2 = M2C_FIELD(arg0, f32 **, 0x7C);
    temp_f4 = *temp_2;
    *temp_2 = temp_f4 + M2C_FIELD(arg0, f32 *, 0x8C);
    temp_f3 = M2C_FIELD(arg0, f32 *, 0x88);
    temp_2_2 = M2C_FIELD(arg0, f32 **, 0x7C);
    if ((temp_f3 - (M2C_FIELD(arg0, f32 *, 0x8C) * 0.5f)) < *temp_2_2) {
        *temp_2_2 = temp_f3;
    }
    if (*M2C_FIELD(arg0, f32 **, 0x7C) != temp_f4) {
        func_003C7E20(arg0, 0x17);
        temp_2_3 = M2C_FIELD(arg0, void **, 0x20);
        M2C_FIELD(temp_2_3, M2C_UNK (**)(void *), 0x14)(arg0 + M2C_FIELD(temp_2_3, s16 *, 0x10));
    }
}
