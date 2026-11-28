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

void func_0018FBA0(void *arg0) {
    s32 temp_10;
    s32 temp_11;
    s32 temp_12;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_7;
    s32 temp_8;
    s32 var_11;
    s32 var_13;
    s32 var_14;
    s32 var_15;
    s32 var_16;
    s32 var_17;
    s32 var_18;
    s32 var_19;
    s32 var_24;
    s32 var_25;
    s32 var_4;
    s32 var_7;
    s32 var_8;
    s32 var_9;
    void *temp_20;
    void *temp_3;
    void *temp_5;
    void *temp_5_2;
    void *temp_5_3;
    void *temp_5_4;
    void *temp_5_5;
    void *temp_5_6;
    void *temp_5_7;
    void *temp_5_8;

    temp_20 = arg0 + 0x970;
    temp_4 = M2C_FIELD(arg0, s32 *, 0x5D4);
    temp_7 = M2C_FIELD(arg0, s32 *, 0x920);
    temp_10 = M2C_FIELD(arg0, s32 *, 0x5A0) + temp_4;
    temp_11 = M2C_FIELD(temp_20, s32 *, 0x304);
    temp_8 = temp_7 + 3;
    temp_12 = M2C_FIELD(arg0, s32 *, 0x5A4) + temp_4;
    if (M2C_FIELD(arg0, s32 *, 0xC78) == 0) {
        temp_4_2 = temp_7 * 3;
        var_4 = temp_12 + temp_11;
        var_8 = temp_10;
        var_25 = var_4;
        var_11 = var_8 + temp_7;
        var_13 = var_8 + ((s32) ((temp_7 > -1) ? temp_7 : temp_8) >> 2);
        var_7 = temp_12;
        var_24 = var_8 + ((s32) ((temp_4_2 > -1) ? temp_4_2 : (temp_4_2 + 3)) >> 2);
        var_17 = var_13;
        var_19 = var_24;
        var_15 = var_11;
        var_14 = var_4;
        var_9 = var_4;
        var_18 = var_7;
        var_16 = var_7;
    } else {
        temp_4_3 = temp_7 * 3;
        var_9 = temp_12;
        var_11 = temp_10 + temp_11;
        var_15 = temp_10;
        var_14 = var_9 + ((s32) ((temp_7 > -1) ? temp_7 : temp_8) >> 2);
        var_25 = var_9 + ((s32) ((temp_4_3 > -1) ? temp_4_3 : (temp_4_3 + 3)) >> 2);
        var_4 = var_9 + temp_7;
        var_24 = var_11;
        var_13 = var_11;
        var_8 = var_11;
        var_19 = var_15;
        var_17 = var_15;
        var_16 = var_14;
        var_18 = var_25;
        var_7 = var_4;
    }
    temp_3 = (M2C_FIELD(arg0, s32 *, 0x4EC) * 0x180) + temp_20;
    temp_5 = temp_3 + 0x70;
    M2C_FIELD(temp_5, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + temp_10);
    M2C_FIELD(temp_5, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + temp_12);
    temp_5_2 = temp_3 + 0x90;
    M2C_FIELD(temp_5_2, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + var_8);
    M2C_FIELD(temp_5_2, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + var_9);
    temp_5_3 = temp_3 + 0xB0;
    M2C_FIELD(temp_5_3, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + var_17);
    M2C_FIELD(temp_5_3, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + var_16);
    temp_5_4 = temp_3 + 0xD0;
    M2C_FIELD(temp_5_4, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + var_13);
    M2C_FIELD(temp_5_4, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + var_14);
    temp_5_5 = temp_3 + 0xF0;
    M2C_FIELD(temp_5_5, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + var_19);
    M2C_FIELD(temp_5_5, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + var_18);
    temp_5_6 = temp_3 + 0x110;
    M2C_FIELD(temp_5_6, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + var_24);
    M2C_FIELD(temp_5_6, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + var_25);
    temp_5_7 = temp_3 + 0x130;
    M2C_FIELD(temp_5_7, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + var_15);
    M2C_FIELD(temp_5_7, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + var_7);
    temp_5_8 = temp_3 + 0x150;
    M2C_FIELD(temp_5_8, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + var_11);
    M2C_FIELD(temp_5_8, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + var_4);
}
