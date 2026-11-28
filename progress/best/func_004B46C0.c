/* machine draft (m2c), tried by autopilot */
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

extern void *D_0055F98C;

void func_004B46C0(void *arg0) {
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f4;
    f32 temp_f5;
    f32 var_f2;
    s32 temp_2;
    s32 temp_3;
    s32 temp_3_2;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (temp_3 == 0) {
        M2C_FIELD(arg0, f32 *, 0x18) = 1.0f;
        return;
    }
    if (temp_3 == 1) {
        M2C_FIELD(arg0, s32 *, 0x1C) = 2;
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(D_0055F98C, s32 *, 0x14);
    }
    temp_2 = M2C_FIELD(D_0055F98C, s32 *, 0x14) - M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_2 >= 0) {
        var_f2 = (f32) temp_2;
    } else {
        var_f2 = 2.0f * (f32) ((temp_2 & 1) | ((u32) temp_2 >> 1));
    }
    switch (M2C_FIELD(arg0, s32 *, 0x1C)) {         /* irregular */
    case 2:
        temp_f1 = M2C_FIELD(arg0, f32 *, 0);
        if ((temp_f1 == 0.0f) || (temp_f1 <= var_f2)) {
            M2C_FIELD(arg0, s32 *, 0x1C) = 3;
            if (M2C_FIELD(arg0, s32 *, 0x1C) == 3) {
            case 3:
                temp_f3 = M2C_FIELD(arg0, f32 *, 4);
                if (temp_f3 != 0.0f) {
                    temp_f1_2 = M2C_FIELD(arg0, f32 *, 0);
                    if (!((temp_f3 + temp_f1_2) <= var_f2)) {
                        M2C_FIELD(arg0, f32 *, 0x18) = (f32) (1.0f - (((var_f2 - temp_f1_2) / temp_f3) * (1.0f - M2C_FIELD(arg0, f32 *, 8))));
                        return;
                    }
                    goto block_17;
                }
block_17:
                M2C_FIELD(arg0, s32 *, 0x1C) = 4;
                goto block_19;
            }
block_19:
            if (M2C_FIELD(arg0, s32 *, 0x1C) == 4) {
            case 4:
                temp_f3_2 = M2C_FIELD(arg0, f32 *, 0xC);
                if (temp_f3_2 != 0.0f) {
                    if (!((temp_f3_2 + M2C_FIELD(arg0, f32 *, 4) + M2C_FIELD(arg0, f32 *, 0)) <= var_f2)) {
                        M2C_FIELD(arg0, f32 *, 0x18) = (f32) M2C_FIELD(arg0, f32 *, 8);
                        return;
                    }
                    goto block_24;
                }
block_24:
                M2C_FIELD(arg0, s32 *, 0x1C) = 5;
                goto block_26;
            }
        default:
block_26:
            temp_3_2 = M2C_FIELD(arg0, s32 *, 0x1C);
            if (temp_3_2 == 5) {
                temp_f3_3 = M2C_FIELD(arg0, f32 *, 0x10);
                if (temp_f3_3 != 0.0f) {
                    temp_f5 = M2C_FIELD(arg0, f32 *, 0xC);
                    temp_f4 = M2C_FIELD(arg0, f32 *, 4);
                    temp_f1_3 = M2C_FIELD(arg0, f32 *, 0);
                    if (!((temp_f3_3 + temp_f5 + temp_f4 + temp_f1_3) < var_f2)) {
                        temp_f1_4 = M2C_FIELD(arg0, f32 *, 8);
                        M2C_FIELD(arg0, f32 *, 0x18) = (f32) (temp_f1_4 - (((((var_f2 - temp_f1_3) - temp_f4) - temp_f5) / temp_f3_3) * temp_f1_4));
                        return;
                    }
                    M2C_FIELD(arg0, f32 *, 0x18) = 0.0f;
                    M2C_FIELD(arg0, s32 *, 0x1C) = 6;
                    return;
                }
            }
            if (temp_3_2 != 6) {
                M2C_FIELD(arg0, s32 *, 0x1C) = 0;
                M2C_FIELD(arg0, f32 *, 0x18) = 1.0f;
                return;
            }
            M2C_FIELD(arg0, f32 *, 0x18) = 0.0f;
            return;
        }
        M2C_FIELD(arg0, f32 *, 0x18) = (f32) (var_f2 / temp_f1);
        return;
    }
}
