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

extern M2C_UNK D_0063CCA0;
extern M2C_UNK D_0063CD30;

void func_00315FE0(s32 arg0, s32 arg1) {
    void *temp_2;
    void *temp_2_10;
    void *temp_2_11;
    void *temp_2_12;
    void *temp_2_13;
    void *temp_2_14;
    void *temp_2_15;
    void *temp_2_16;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_2;

    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        M2C_FIELD(&D_0063CCA0, s32 *, 0) = 0;
        M2C_FIELD(&D_0063CCA0, s32 *, 4) = 0;
        temp_2 = &D_0063CCA0 + 8;
        M2C_FIELD(&D_0063CCA0, s32 *, 8) = 0;
        M2C_FIELD(temp_2, f32 *, 4) = 1.0f;
        temp_2_2 = temp_2 + 8;
        M2C_FIELD(temp_2, f32 *, 8) = 1.0f;
        M2C_FIELD(temp_2_2, f32 *, 4) = 1.0f;
        temp_2_3 = temp_2_2 + 8;
        M2C_FIELD(temp_2_2, f32 *, 8) = 1.0f;
        M2C_FIELD(temp_2_3, f32 *, 4) = 1.0f;
        temp_2_4 = temp_2_3 + 8;
        M2C_FIELD(temp_2_3, s32 *, 8) = 0;
        M2C_FIELD(temp_2_4, f32 *, 4) = 1.0f;
        temp_2_5 = temp_2_4 + 8;
        M2C_FIELD(temp_2_4, s32 *, 8) = 0;
        M2C_FIELD(temp_2_5, s32 *, 4) = 0;
        temp_2_6 = temp_2_5 + 8;
        M2C_FIELD(temp_2_5, f32 *, 8) = 1.0f;
        M2C_FIELD(temp_2_6, f32 *, 4) = 1.0f;
        temp_2_7 = temp_2_6 + 8;
        M2C_FIELD(temp_2_6, s32 *, 8) = 0;
        M2C_FIELD(temp_2_7, f32 *, 4) = 1.0f;
        temp_2_8 = temp_2_7 + 8;
        M2C_FIELD(temp_2_7, s32 *, 8) = 0;
        M2C_FIELD(temp_2_8, f32 *, 4) = 1.0f;
        temp_2_9 = temp_2_8 + 8;
        M2C_FIELD(temp_2_8, f32 *, 8) = 1.0f;
        M2C_FIELD(temp_2_9, f32 *, 4) = 1.0f;
        temp_2_10 = temp_2_9 + 8;
        M2C_FIELD(temp_2_9, f32 *, 8) = 1.0f;
        M2C_FIELD(temp_2_10, f32 *, 4) = 1.0f;
        temp_2_11 = temp_2_10 + 8;
        M2C_FIELD(temp_2_10, s32 *, 8) = 0;
        M2C_FIELD(temp_2_11, s32 *, 4) = 0;
        temp_2_12 = temp_2_11 + 8;
        M2C_FIELD(temp_2_11, s32 *, 8) = 0;
        M2C_FIELD(temp_2_12, s32 *, 4) = 0;
        temp_2_13 = temp_2_12 + 8;
        M2C_FIELD(temp_2_12, f32 *, 8) = 1.0f;
        M2C_FIELD(temp_2_13, f32 *, 4) = 1.0f;
        temp_2_14 = temp_2_13 + 8;
        M2C_FIELD(temp_2_13, s32 *, 8) = 0;
        M2C_FIELD(temp_2_14, s32 *, 4) = 0;
        temp_2_15 = temp_2_14 + 8;
        M2C_FIELD(temp_2_14, s32 *, 8) = 0;
        M2C_FIELD(temp_2_15, s32 *, 4) = 0;
        temp_2_16 = temp_2_15 + 8;
        M2C_FIELD(temp_2_15, s32 *, 8) = 0;
        M2C_FIELD(temp_2_16, f32 *, 4) = 1.0f;
        M2C_FIELD(&D_0063CD30, s32 *, 0) = 0;
        M2C_FIELD(&D_0063CD30, s32 *, 4) = 0;
        M2C_FIELD((temp_2_16 + 8), f32 *, 4) = 1.0f;
        temp_3 = &D_0063CD30 + 8;
        M2C_FIELD(&D_0063CD30, s32 *, 8) = 0;
        M2C_FIELD(temp_3, f32 *, 4) = 1.0f;
        M2C_FIELD(temp_2_16, s32 *, 8) = 0;
        temp_3_2 = temp_3 + 8;
        M2C_FIELD(temp_3, f32 *, 8) = 1.0f;
        M2C_FIELD(temp_3_2, f32 *, 4) = 1.0f;
        M2C_FIELD(temp_3_2, f32 *, 8) = 1.0f;
        M2C_FIELD((temp_3_2 + 8), s32 *, 4) = 0;
    }
}
