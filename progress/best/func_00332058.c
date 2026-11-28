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

M2C_UNK func_003326B0(void *, u32);                 /* extern */
extern void *D_0055F988;

void func_00332058(void *arg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    s32 temp_4;
    u32 var_17;
    void *temp_3;

    if (M2C_FIELD(arg0, s32 *, 0xB4) & 0xF) {
        var_17 = 0;
        temp_f20 = M2C_FIELD(D_0055F988, f32 *, 0xB0);
        do {
            temp_3 = (var_17 * 0x28) + arg0;
            if (M2C_FIELD(temp_3, s32 *, 0x20) != 0) {
                temp_f5 = M2C_FIELD(temp_3, f32 *, 0x14) + temp_f20;
                temp_4 = M2C_FIELD(temp_3, s32 *, 0x18);
                temp_f4 = M2C_FIELD(temp_3, f32 *, 0x10) + temp_f20;
                M2C_FIELD(temp_3, f32 *, 0x14) = temp_f5;
                M2C_FIELD(temp_3, f32 *, 0x10) = temp_f4;
                switch (temp_4) {                   /* irregular */
                case 0:
                    temp_f0 = (temp_f5 * 4.0f) / M2C_FIELD(temp_3, f32 *, 0);
                    M2C_FIELD(temp_3, f32 *, 0x1C) = temp_f0;
                    if (temp_f0 > 1.0f) {
                        M2C_FIELD(temp_3, f32 *, 0x1C) = 1.0f;
                    }
                    if (M2C_FIELD(temp_3, f32 *, 0) <= M2C_FIELD(temp_3, f32 *, 0x10)) {
                        M2C_FIELD(temp_3, f32 *, 0x1C) = 1.0f;
                        M2C_FIELD(temp_3, s32 *, 0x18) = 1;
                        M2C_FIELD(temp_3, f32 *, 0x10) = 0.0f;
                    }
                    break;
                case 2:
                    temp_f3 = M2C_FIELD(temp_3, f32 *, 4);
                    temp_f2 = 1.0f - (temp_f4 / temp_f3);
                    M2C_FIELD(temp_3, f32 *, 0x24) = (f32) (temp_f2 * 0.9f * temp_f2);
                    if ((M2C_FIELD(temp_3, f32 *, 0) + temp_f3) < temp_f5) {
                        M2C_FIELD(temp_3, f32 *, 0x24) = 0.0f;
                        M2C_FIELD(temp_3, s32 *, 0x20) = 0;
                        func_003326B0(arg0, var_17);
                    }
                    break;
                case 1:
                    temp_f0_2 = M2C_FIELD(temp_3, f32 *, 8);
                    M2C_FIELD(temp_3, f32 *, 0x24) = 0.9f;
                    temp_f1 = 1.0f - (temp_f4 / temp_f0_2);
                    M2C_FIELD(temp_3, f32 *, 0x1C) = (f32) (temp_f1 * temp_f1);
                    if (temp_f0_2 < temp_f4) {
                        M2C_FIELD(temp_3, f32 *, 0x1C) = 0.0f;
                        M2C_FIELD(temp_3, s32 *, 0x18) = 2;
                        M2C_FIELD(temp_3, f32 *, 0x10) = 0.0f;
                    }
                    break;
                }
            }
            var_17 += 1;
        } while (var_17 < 4U);
    }
}
