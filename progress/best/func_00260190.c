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

f32 func_0014D720(s32, M2C_UNK);                    /* extern */
s32 func_0014EE88(M2C_UNK *, s32);                  /* extern */
extern void *D_0055F98C;
extern M2C_UNK D_00627098;
extern M2C_UNK D_006322C0;

void func_00260190(void *arg0) {
    f32 sp10;
    f32 sp14;
    f32 sp20;
    f32 sp24;
    f32 sp30;
    f32 sp34;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f21;
    f32 temp_f21_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f7;
    f32 var_f0;
    f32 var_f1;
    f32 var_f2;
    s32 temp_2;
    s32 temp_cond;
    s32 var_condition_bit;

    if (M2C_FIELD(arg0, s32 *, 0x58) == 1) {
        var_f2 = 2.0f;
        var_f1 = M2C_FIELD(&D_006322C0, f32 *, 0x30) + (2.0f * M2C_FIELD(D_0055F98C, f32 *, 0xB0));
        var_condition_bit = var_f1 > 2.0f;
    } else {
        var_f2 = 1.0f;
        var_f1 = M2C_FIELD(&D_006322C0, f32 *, 0x30) - (2.0f * M2C_FIELD(D_0055F98C, f32 *, 0xB0));
        var_condition_bit = var_f1 < 1.0f;
    }
    M2C_FIELD(&D_006322C0, f32 *, 0x30) = var_f1;
    if (var_condition_bit) {
        M2C_FIELD(&D_006322C0, f32 *, 0x30) = var_f2;
    }
    temp_2 = func_0014EE88(&D_00627098, M2C_FIELD(&D_00627098, s32 *, 0xC));
    temp_f20 = func_0014D720(temp_2, 0x44);
    temp_f20_2 = temp_f20 - func_0014D720(temp_2, 0x45);
    temp_f21 = func_0014D720(temp_2, 0x42);
    temp_f21_2 = temp_f21 - func_0014D720(temp_2, 0x43);
    temp_f7 = M2C_FIELD(D_0055F98C, f32 *, 0xB0) / M2C_FIELD(&D_006322C0, f32 *, 0x30);
    temp_cond = fabsf(temp_f20_2) == 0.0f;
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x44) - (temp_f21_2 * temp_f7 * 256.0f);
    sp10 = M2C_FIELD(arg0, f32 *, 0x40) - (temp_f20_2 * temp_f7 * 256.0f);
    sp14 = temp_f2;
    if (temp_cond) {
        var_f0 = 0.0f;
        if (temp_f21_2 != 0.0f) {
            var_f0 = 1.0f;
        }
        if (fabsf(var_f0) != 0.0f) {
            goto block_9;
        }
    } else {
block_9:
        M2C_FIELD(arg0, s32 *, 0x54) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x54) == 1) {
        temp_f2_2 = M2C_FIELD(arg0, f32 *, 0x48);
        temp_f3 = M2C_FIELD(arg0, f32 *, 0x4C);
        sp20 = temp_f2_2;
        sp24 = temp_f3;
        temp_f0 = (temp_f2_2 - sp10) * temp_f7 * 4.0f;
        temp_f1 = (temp_f3 - sp14) * temp_f7 * 4.0f;
        sp30 = temp_f0;
        sp34 = temp_f1;
        sp10 += temp_f0;
        sp14 += temp_f1;
    }
    temp_f4 = (M2C_FIELD(arg0, f32 *, 0x2C) * 0.5f) / M2C_FIELD(&D_006322C0, f32 *, 0x30);
    temp_f3_2 = (M2C_FIELD(arg0, f32 *, 0x30) * 0.5f) / M2C_FIELD(&D_006322C0, f32 *, 0x30);
    if (sp10 < temp_f4) {
        sp10 = temp_f4;
    }
    if (sp14 < temp_f3_2) {
        sp14 = temp_f3_2;
    }
    temp_f0_2 = M2C_FIELD(&D_006322C0, f32 *, 0) - temp_f4;
    if (temp_f0_2 < sp10) {
        sp10 = temp_f0_2;
    }
    temp_f0_3 = M2C_FIELD(&D_006322C0, f32 *, 4) - temp_f3_2;
    if (temp_f0_3 < sp14) {
        sp14 = temp_f0_3;
    }
    M2C_FIELD(arg0, f32 *, 0x40) = sp10;
    M2C_FIELD(arg0, f32 *, 0x44) = sp14;
}
