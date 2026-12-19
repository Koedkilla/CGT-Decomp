/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

M2C_UNK func_00396148(void *, u32);                 /* extern */
extern f32 D_00562E30;
extern M2C_UNK D_0065E890;

void func_003BAA38(f32 fparg0) {
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f1_7;
    u32 var_17;
    void *temp_16;

    var_17 = 0;
loop_1:
    temp_16 = &D_0065E890 + ((var_17 * 0x30) + 4);
    if (M2C_FIELD(temp_16, s32 *, 0x20) != 0) {
        func_00396148(temp_16, var_17);
        temp_f1 = M2C_FIELD(temp_16, f32 *, 0);
        M2C_FIELD(temp_16, s32 *, 0x24) = 0;
        if ((temp_f1 > 0.1f) || (temp_f1 < -0.1f)) {
            M2C_FIELD(temp_16, s32 *, 0x24) = 1;
        }
        temp_f1_2 = M2C_FIELD(temp_16, f32 *, 0x18);
        if ((temp_f1_2 > 0.1f) || (temp_f1_2 < -0.1f)) {
            M2C_FIELD(temp_16, s32 *, 0x24) = 1;
        }
        temp_f1_3 = M2C_FIELD(temp_16, f32 *, 4);
        if ((temp_f1_3 > 0.1f) || (temp_f1_3 < -0.1f)) {
            M2C_FIELD(temp_16, s32 *, 0x24) = 1;
        }
        temp_f1_4 = M2C_FIELD(temp_16, f32 *, 8);
        if ((temp_f1_4 > 0.1f) || (temp_f1_4 < -0.1f)) {
            M2C_FIELD(temp_16, s32 *, 0x24) = 1;
        }
        temp_f1_5 = M2C_FIELD(temp_16, f32 *, 0xC);
        if ((temp_f1_5 > 0.1f) || (temp_f1_5 < -0.1f)) {
            M2C_FIELD(temp_16, s32 *, 0x24) = 1;
        }
        temp_f1_6 = M2C_FIELD(temp_16, f32 *, 0x10);
        if ((temp_f1_6 > 0.1f) || (temp_f1_6 < -0.1f)) {
            M2C_FIELD(temp_16, s32 *, 0x24) = 1;
        }
        temp_f1_7 = M2C_FIELD(temp_16, f32 *, 0x14);
        if ((temp_f1_7 > 0.1f) || (temp_f1_7 < -0.1f)) {
            M2C_FIELD(temp_16, s32 *, 0x24) = 1;
        }
        if (M2C_FIELD(temp_16, s32 *, 0x28) == 0) {
            temp_f0 = M2C_FIELD(temp_16, f32 *, 0x2C) + fparg0;
            M2C_FIELD(temp_16, f32 *, 0x2C) = temp_f0;
            if (D_00562E30 < temp_f0) {
                M2C_FIELD(temp_16, s32 *, 0x28) = 1;
            }
        } else if (M2C_FIELD(temp_16, s32 *, 0x24) != 0) {
            M2C_FIELD(temp_16, f32 *, 0x2C) = 0.0f;
            M2C_FIELD(temp_16, s32 *, 0x28) = 0;
        }
    }
    var_17 += 1;
    if (var_17 < 4U) {
        goto loop_1;
    }
}
