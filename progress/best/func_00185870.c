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

void func_00185870(void *arg0) {
    s32 temp_10;
    s32 temp_11;
    s32 temp_12;
    s32 temp_13;
    s32 temp_14;
    s32 temp_15;
    s32 temp_3;
    s32 temp_5;
    s32 temp_6;
    s32 temp_7;
    s32 temp_8;
    s32 temp_9;
    s32 temp_9_2;
    void *temp_24;
    void *temp_24_10;
    void *temp_24_11;
    void *temp_24_12;
    void *temp_24_13;
    void *temp_24_14;
    void *temp_24_2;
    void *temp_24_3;
    void *temp_24_4;
    void *temp_24_5;
    void *temp_24_6;
    void *temp_24_7;
    void *temp_24_8;
    void *temp_24_9;

    temp_9 = M2C_FIELD(arg0, s32 *, 0x5D4);
    temp_7 = M2C_FIELD(arg0, s32 *, 0x5A0) + temp_9;
    temp_6 = arg0 + 0x910 + (M2C_FIELD(arg0, s32 *, 0x4EC) * 0x240);
    temp_24 = temp_6 + 0x70;
    temp_5 = M2C_FIELD(arg0, s32 *, 0x5A4) + temp_9;
    M2C_FIELD(temp_24, s16 *, 0x10) = (s16) ((M2C_FIELD(arg0, u16 *, 0x4DC) + temp_7) - 0x20);
    temp_8 = (s32) M2C_FIELD(arg0, s32 *, 0x5AC) >> 1;
    temp_9_2 = temp_7 + temp_8;
    temp_12 = M2C_FIELD(arg0, s32 *, 0x5B0);
    temp_14 = temp_8 + temp_9_2;
    temp_3 = temp_12 >> 1;
    temp_10 = temp_5 + temp_3;
    temp_15 = temp_3 + temp_10;
    M2C_FIELD(temp_24, s16 *, 0x12) = (s16) ((M2C_FIELD(arg0, u16 *, 0x4E0) + temp_5) - 0x20);
    temp_13 = temp_8 * 3;
    temp_24_2 = temp_6 + 0x90;
    temp_11 = (s32) (temp_3 * 3) >> 1;
    M2C_FIELD(temp_24_2, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + temp_7);
    M2C_FIELD(temp_24_2, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + temp_5);
    temp_24_3 = temp_6 + 0xB0;
    M2C_FIELD(temp_24_3, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + 0x20 + temp_14);
    M2C_FIELD(temp_24_3, s16 *, 0x12) = (s16) ((M2C_FIELD(arg0, u16 *, 0x4E0) + temp_5) - 0x20);
    temp_24_4 = temp_6 + 0xD0;
    M2C_FIELD(temp_24_4, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + temp_9_2 + temp_8);
    M2C_FIELD(temp_24_4, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + temp_5);
    temp_24_5 = temp_6 + 0xF0;
    M2C_FIELD(temp_24_5, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + 0x20 + temp_14);
    M2C_FIELD(temp_24_5, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + 0x20 + temp_15);
    temp_24_6 = temp_6 + 0x110;
    M2C_FIELD(temp_24_6, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + temp_9_2 + temp_8);
    M2C_FIELD(temp_24_6, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + temp_10 + temp_3);
    temp_24_7 = temp_6 + 0x130;
    M2C_FIELD(temp_24_7, s16 *, 0x10) = (s16) (((M2C_FIELD(arg0, u16 *, 0x4DC) + temp_9_2) - temp_8) - 0x20);
    M2C_FIELD(temp_24_7, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + 0x20 + temp_15);
    temp_24_8 = temp_6 + 0x150;
    M2C_FIELD(temp_24_8, s16 *, 0x10) = (s16) ((M2C_FIELD(arg0, u16 *, 0x4DC) + temp_9_2) - temp_8);
    M2C_FIELD(temp_24_8, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + temp_10 + temp_3);
    temp_24_9 = temp_6 + 0x170;
    M2C_FIELD(temp_24_9, s16 *, 0x10) = (s16) (((M2C_FIELD(arg0, u16 *, 0x4DC) + temp_9_2) - temp_8) - 0x20);
    M2C_FIELD(temp_24_9, s16 *, 0x12) = (s16) (((M2C_FIELD(arg0, u16 *, 0x4E0) + temp_10) - temp_3) - 0x20);
    temp_24_10 = temp_6 + 0x190;
    M2C_FIELD(temp_24_10, s16 *, 0x10) = (s16) ((M2C_FIELD(arg0, u16 *, 0x4DC) + temp_9_2) - temp_8);
    M2C_FIELD(temp_24_10, s16 *, 0x12) = (s16) ((M2C_FIELD(arg0, u16 *, 0x4E0) + temp_10) - temp_3);
    temp_24_11 = temp_6 + 0x1B0;
    M2C_FIELD(temp_24_11, s16 *, 0x10) = (s16) ((M2C_FIELD(arg0, u16 *, 0x4DC) + temp_9_2) - (temp_13 >> 1));
    M2C_FIELD(temp_24_11, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + temp_10);
    temp_24_12 = temp_6 + 0x1D0;
    M2C_FIELD(temp_24_12, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + temp_9_2);
    M2C_FIELD(temp_24_12, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + temp_10 + temp_11);
    temp_24_13 = temp_6 + 0x1F0;
    M2C_FIELD(temp_24_13, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + temp_9_2);
    M2C_FIELD(temp_24_13, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + temp_10 + (temp_12 >> 2));
    temp_24_14 = temp_6 + 0x210;
    M2C_FIELD(temp_24_14, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + temp_9_2 + temp_13);
    M2C_FIELD(temp_24_14, s16 *, 0x12) = (s16) ((M2C_FIELD(arg0, u16 *, 0x4E0) - temp_10) - temp_11);
}
