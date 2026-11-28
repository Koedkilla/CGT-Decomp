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

extern M2C_UNK D_006225F8;

s32 func_00534C88(s32 arg0, u8 *arg1, s32 arg2) {
    s32 temp_2;
    s32 temp_2_2;
    u32 temp_10;
    u32 temp_12;
    u32 temp_12_2;
    u32 temp_12_3;
    u32 temp_12_4;
    u32 temp_12_5;
    u32 temp_12_6;
    u32 temp_12_7;
    u32 var_12;
    u32 var_14;
    u8 *var_13;
    u8 temp_3;
    u8 temp_5;
    u8 temp_6;
    u8 temp_7;
    u8 temp_8;
    void *temp_13;
    void *temp_13_2;
    void *temp_13_3;
    void *temp_13_4;
    void *temp_13_5;
    void *temp_13_6;

    var_13 = arg1;
    var_14 = arg2 & 0xFFFF;
    if (var_13 == NULL) {
        return 0;
    }
    var_12 = ~arg0;
    if (var_14 >= 8U) {
        do {
            temp_13 = var_13 + 1;
            temp_13_2 = temp_13 + 1;
            temp_13_3 = temp_13_2 + 1;
            var_14 = (var_14 - 8) & 0xFFFF;
            temp_12 = *((((var_12 ^ M2C_FIELD(var_13, u8 *, 0)) & 0xFF) * 4) + &D_006225F8) ^ (var_12 >> 8);
            temp_5 = M2C_FIELD(temp_13_2, u8 *, 1);
            temp_13_4 = temp_13_3 + 1;
            temp_6 = M2C_FIELD(temp_13_3, u8 *, 1);
            temp_13_5 = temp_13_4 + 1;
            temp_7 = M2C_FIELD(temp_13_4, u8 *, 1);
            temp_12_2 = *((((temp_12 ^ M2C_FIELD(var_13, u8 *, 1)) & 0xFF) * 4) + &D_006225F8) ^ (temp_12 >> 8);
            temp_13_6 = temp_13_5 + 1;
            temp_10 = temp_12_2 >> 8;
            temp_3 = M2C_FIELD(temp_13_5, u8 *, 1);
            temp_8 = M2C_FIELD(temp_13_6, u8 *, 1);
            temp_2 = *((((temp_12_2 ^ M2C_FIELD(temp_13, u8 *, 1)) & 0xFF) * 4) + &D_006225F8);
            var_13 = temp_13_6 + 1 + 1;
            temp_12_3 = temp_2 ^ temp_10;
            temp_12_4 = *((((temp_12_3 ^ temp_5) & 0xFF) * 4) + &D_006225F8) ^ (temp_12_3 >> 8);
            temp_12_5 = *((((temp_12_4 ^ temp_6) & 0xFF) * 4) + &D_006225F8) ^ (temp_12_4 >> 8);
            temp_12_6 = *((((temp_12_5 ^ temp_7) & 0xFF) * 4) + &D_006225F8) ^ (temp_12_5 >> 8);
            temp_12_7 = *((((temp_12_6 ^ temp_3) & 0xFF) * 4) + &D_006225F8) ^ (temp_12_6 >> 8);
            var_12 = *((((temp_12_7 ^ temp_8) & 0xFF) * 4) + &D_006225F8) ^ (temp_12_7 >> 8);
        } while (var_14 >= 8U);
    }
    if (var_14 != 0) {
        do {
            var_14 = (var_14 - 1) & 0xFFFF;
            temp_2_2 = ((var_12 ^ *var_13) & 0xFF) * 4;
            var_13 += 1;
            var_12 = *(temp_2_2 + &D_006225F8) ^ (var_12 >> 8);
        } while (var_14 != 0);
    }
    return ~var_12;
}
