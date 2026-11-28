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

M2C_UNK func_004B4DE8(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_007EF988;

void func_004B5A08(s32 arg0, s32 arg1) {
    M2C_UNK *temp_16;
    M2C_UNK *temp_16_10;
    M2C_UNK *temp_16_11;
    M2C_UNK *temp_16_12;
    M2C_UNK *temp_16_13;
    M2C_UNK *temp_16_14;
    M2C_UNK *temp_16_15;
    M2C_UNK *temp_16_2;
    M2C_UNK *temp_16_3;
    M2C_UNK *temp_16_4;
    M2C_UNK *temp_16_5;
    M2C_UNK *temp_16_6;
    M2C_UNK *temp_16_7;
    M2C_UNK *temp_16_8;
    M2C_UNK *temp_16_9;

    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        func_004B4DE8(&D_007EF988, 0, 0, 0x3E800000, 0x3FC00000, 0x3F800000, 0x3F800000);
        temp_16 = &D_007EF988 + 0x18;
        temp_16_2 = temp_16 + 0x18;
        func_004B4DE8(temp_16, -0x2710, 0, 0x3E800000, 0x3FC00000, 0x3F800000, 0x3F800000);
        temp_16_3 = temp_16_2 + 0x18;
        func_004B4DE8(temp_16_2, -0x1F4, 0, 0x3E800000, 0x3FC00000, 0x3F800000, 0x3F800000);
        temp_16_4 = temp_16_3 + 0x18;
        func_004B4DE8(temp_16_3, -0x3E8, 0, 0x3E800000, 0x3FC00000, 0x3F800000, 0x3F800000);
        temp_16_5 = temp_16_4 + 0x18;
        func_004B4DE8(temp_16_4, -0x7D0, 0, 0x3E800000, 0x3FC00000, 0x3F800000, 0x3F800000);
        temp_16_6 = temp_16_5 + 0x18;
        func_004B4DE8(temp_16_5, -0xBB8, 0, 0x3E800000, 0x3FC00000, 0x3F800000, 0x3F800000);
        temp_16_7 = temp_16_6 + 0x18;
        func_004B4DE8(temp_16_6, -0x5DC, 0, 0x3E800000, 0x3FC00000, 0x3F800000, 0x3F800000);
        temp_16_8 = temp_16_7 + 0x18;
        func_004B4DE8(temp_16_7, -0x7D0, 0, 0x3E800000, 0x3FC00000, 0x3F800000, 0x3F800000);
        temp_16_9 = temp_16_8 + 0x18;
        func_004B4DE8(temp_16_8, -0x5DC, 0, 0x3E800000, 0x3FC00000, 0x3F800000, 0x3F800000);
        temp_16_10 = temp_16_9 + 0x18;
        func_004B4DE8(temp_16_9, -0x1F4, 0, 0x3E800000, 0x3FC00000, 0x3F800000, 0x3F800000);
        temp_16_11 = temp_16_10 + 0x18;
        func_004B4DE8(temp_16_10, -0x3E8, 0, 0x3E800000, 0x3FC00000, 0x3F800000, 0x3F800000);
        temp_16_12 = temp_16_11 + 0x18;
        func_004B4DE8(temp_16_11, -0x64, 0, 0x3E800000, 0x3FC00000, 0x3F800000, 0x3F800000);
        temp_16_13 = temp_16_12 + 0x18;
        func_004B4DE8(temp_16_12, -0x3E8, 0, 0x3E800000, 0x3FC00000, 0x3F800000, 0x3F800000);
        temp_16_14 = temp_16_13 + 0x18;
        func_004B4DE8(temp_16_13, -0x3E8, 0, 0x3E800000, 0x3FC00000, 0x3F800000, 0x3F800000);
        temp_16_15 = temp_16_14 + 0x18;
        func_004B4DE8(temp_16_14, -0x7D0, 0, 0x3E800000, 0x3FC00000, 0x3F800000, 0x3F800000);
        func_004B4DE8(temp_16_15, -0xBB8, 0, 0x3E800000, 0x3FC00000, 0x3F800000, 0x3F800000);
        func_004B4DE8(temp_16_15 + 0x18, -0x1388, 0, 0x3E800000, 0x3FC00000, 0x3F800000, 0x3F800000);
    }
}
