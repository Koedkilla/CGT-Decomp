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

M2C_UNK func_004E8118(void *, s32);                 /* extern */
s32 func_004E8128(void *, void *, u32, M2C_UNK);    /* extern */

void func_004EFEB8(void *arg0) {
    s32 temp_10;
    s32 temp_20;
    s32 temp_21;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_3_3;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_5;
    s32 temp_5_2;
    s32 temp_5_3;
    s32 temp_6;
    s32 temp_6_2;
    s32 temp_7;
    s32 temp_8;
    s32 var_2;
    s32 var_6;
    u32 temp_16;
    void *temp_17;
    void *temp_18;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_5_4;
    void *temp_7_2;
    void *temp_8_2;
    void *temp_9;

    temp_18 = M2C_FIELD(arg0, void **, 0x40);
    temp_5 = M2C_FIELD(temp_18, s32 *, 0x858);
    if (temp_5 == 0) {
        M2C_FIELD(temp_18, s32 *, 0x184) = 3;
        M2C_FIELD(temp_18, s32 *, 0x18C) = 1;
        M2C_FIELD(temp_18, s32 *, 0x154) = 5;
        M2C_FIELD(temp_18, s32 *, 0x14C) = 1;
        M2C_FIELD(temp_18, s32 *, 0x150) = 1;
        M2C_FIELD(temp_18, s32 *, 0x198) = 1;
    }
    M2C_FIELD(temp_18, s32 *, 0x13C) = (s32) ((s32) (M2C_FIELD(temp_18, s32 *, 0x134) + 0xF) >> 4);
    if (temp_5 != 0) {
        if (M2C_FIELD(temp_18, s32 *, 0x14C) == 0) {
            var_2 = ((s32) (M2C_FIELD(temp_18, s32 *, 0x138) + 0x1F) >> 5) * 2;
        } else {
            goto block_6;
        }
    } else {
block_6:
        var_2 = (s32) (M2C_FIELD(temp_18, s32 *, 0x138) + 0xF) >> 4;
    }
    M2C_FIELD(temp_18, s32 *, 0x140) = var_2;
    temp_21 = var_2 * 0x10;
    temp_20 = M2C_FIELD(temp_18, s32 *, 0x13C) * 0x10;
    if ((temp_20 != M2C_FIELD(arg0, s32 *, 0)) || (temp_21 != M2C_FIELD(arg0, s32 *, 4))) {
        temp_17 = temp_18 + 0x118;
        M2C_FIELD(arg0, s32 *, 0) = temp_20;
        M2C_FIELD(arg0, s32 *, 4) = temp_21;
        temp_16 = (u32) (temp_20 * (temp_21 * 0x180)) >> 8;
        func_004E8118(temp_17, temp_5);
        M2C_FIELD(temp_18, s32 *, 0x10C) = func_004E8128(temp_18, temp_17, temp_16, 0x40);
        M2C_FIELD(temp_18, s32 *, 0x110) = func_004E8128(temp_18, temp_17, temp_16, 0x40);
        temp_2 = func_004E8128(temp_18, temp_17, temp_16, 0x40);
        temp_3 = M2C_FIELD(temp_18, s32 *, 0x87C);
        M2C_FIELD(temp_18, s32 *, 0x114) = temp_2;
        if (temp_3 == 0) {
            temp_6 = M2C_FIELD(arg0, s32 *, 0) * M2C_FIELD(arg0, s32 *, 4);
            temp_5_2 = (M2C_FIELD(temp_18, s32 *, 0x10C) & 0x0FFFFFFF) | 0x20000000;
            temp_3_2 = (M2C_FIELD(temp_18, s32 *, 0x110) & 0x0FFFFFFF) | 0x20000000;
            temp_8 = (temp_2 & 0x0FFFFFFF) | 0x20000000;
            M2C_FIELD(temp_18, s32 *, 0x1F8) = temp_5_2;
            temp_2_2 = ((s32) ((temp_6 > -1) ? temp_6 : (temp_6 + 0x1FF)) >> 9) * 0x180;
            M2C_FIELD(temp_18, s32 *, 0x260) = temp_3_2;
            M2C_FIELD(temp_18, s32 *, 0x330) = temp_5_2;
            M2C_FIELD(temp_18, s32 *, 0x398) = temp_3_2;
            M2C_FIELD(temp_18, s32 *, 0x2C8) = temp_8;
            M2C_FIELD(temp_18, s32 *, 0x468) = (s32) (temp_5_2 + temp_2_2);
            M2C_FIELD(temp_18, s32 *, 0x4D0) = (s32) (temp_3_2 + temp_2_2);
            M2C_FIELD(temp_18, s32 *, 0x538) = (s32) (temp_8 + temp_2_2);
            M2C_FIELD(temp_18, s32 *, 0x400) = temp_8;
            goto block_13;
        }
        var_6 = temp_20 >> 4;
        if (temp_3 == 1) {
            temp_6_2 = M2C_FIELD(temp_18, s32 *, 0x10C);
            temp_3_3 = M2C_FIELD(arg0, s32 *, 0) * M2C_FIELD(arg0, s32 *, 4);
            temp_5_3 = M2C_FIELD(temp_18, s32 *, 0x110);
            M2C_FIELD(temp_18, s32 *, 0x1F8) = temp_6_2;
            M2C_FIELD(temp_18, s32 *, 0x260) = temp_5_3;
            M2C_FIELD(temp_18, s32 *, 0x330) = temp_6_2;
            M2C_FIELD(temp_18, s32 *, 0x398) = temp_5_3;
            M2C_FIELD(temp_18, s32 *, 0x2C8) = temp_2;
            temp_2_3 = ((s32) ((temp_3_3 > -1) ? temp_3_3 : (temp_3_3 + 0x1FF)) >> 9) * 0x180;
            M2C_FIELD(temp_18, s32 *, 0x400) = temp_2;
            M2C_FIELD(temp_18, s32 *, 0x468) = (s32) (temp_6_2 + temp_2_3);
            M2C_FIELD(temp_18, s32 *, 0x4D0) = (s32) (temp_5_3 + temp_2_3);
            M2C_FIELD(temp_18, s32 *, 0x538) = (s32) (temp_2 + temp_2_3);
block_13:
            var_6 = temp_20 >> 4;
        }
        temp_2_4 = temp_18 + 0x1F8;
        temp_7 = temp_21 >> 4;
        M2C_FIELD(temp_2_4, s32 *, 0x10) = temp_7;
        temp_3_4 = temp_18 + 0x260;
        M2C_FIELD(temp_2_4, s32 *, 4) = temp_20;
        temp_4 = temp_21 + ((u32) temp_21 >> 0x1F);
        M2C_FIELD(temp_2_4, s32 *, 8) = temp_21;
        temp_10 = temp_4 >> 5;
        M2C_FIELD(temp_2_4, s32 *, 0xC) = var_6;
        temp_4_2 = temp_4 >> 1;
        M2C_FIELD(temp_3_4, s32 *, 0x10) = temp_7;
        temp_2_5 = temp_18 + 0x2C8;
        M2C_FIELD(temp_3_4, s32 *, 4) = temp_20;
        temp_5_4 = temp_18 + 0x330;
        M2C_FIELD(temp_3_4, s32 *, 8) = temp_21;
        temp_8_2 = temp_18 + 0x468;
        M2C_FIELD(temp_3_4, s32 *, 0xC) = var_6;
        temp_9 = temp_18 + 0x4D0;
        M2C_FIELD(temp_2_5, s32 *, 0x10) = temp_7;
        temp_3_5 = temp_18 + 0x398;
        M2C_FIELD(temp_2_5, s32 *, 4) = temp_20;
        temp_7_2 = temp_18 + 0x400;
        M2C_FIELD(temp_2_5, s32 *, 8) = temp_21;
        M2C_FIELD(temp_2_5, s32 *, 0xC) = var_6;
        M2C_FIELD(temp_5_4, s32 *, 0x10) = temp_10;
        temp_2_6 = temp_18 + 0x538;
        M2C_FIELD(temp_5_4, s32 *, 4) = temp_20;
        M2C_FIELD(temp_5_4, s32 *, 8) = temp_4_2;
        M2C_FIELD(temp_5_4, s32 *, 0xC) = var_6;
        M2C_FIELD(temp_3_5, s32 *, 0x10) = temp_10;
        M2C_FIELD(temp_3_5, s32 *, 4) = temp_20;
        M2C_FIELD(temp_3_5, s32 *, 8) = temp_4_2;
        M2C_FIELD(temp_3_5, s32 *, 0xC) = var_6;
        M2C_FIELD(temp_7_2, s32 *, 0x10) = temp_10;
        M2C_FIELD(temp_7_2, s32 *, 4) = temp_20;
        M2C_FIELD(temp_7_2, s32 *, 8) = temp_4_2;
        M2C_FIELD(temp_7_2, s32 *, 0xC) = var_6;
        M2C_FIELD(temp_8_2, s32 *, 0x10) = temp_10;
        M2C_FIELD(temp_8_2, s32 *, 4) = temp_20;
        M2C_FIELD(temp_8_2, s32 *, 8) = temp_4_2;
        M2C_FIELD(temp_8_2, s32 *, 0xC) = var_6;
        M2C_FIELD(temp_9, s32 *, 0x10) = temp_10;
        M2C_FIELD(temp_9, s32 *, 4) = temp_20;
        M2C_FIELD(temp_9, s32 *, 8) = temp_4_2;
        M2C_FIELD(temp_9, s32 *, 0xC) = var_6;
        M2C_FIELD(temp_2_6, s32 *, 4) = temp_20;
        M2C_FIELD(temp_2_6, s32 *, 8) = temp_4_2;
        M2C_FIELD(temp_2_6, s32 *, 0x10) = temp_10;
        M2C_FIELD(temp_2_6, s32 *, 0xC) = var_6;
    }
}
