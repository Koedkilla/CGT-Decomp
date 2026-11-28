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

extern M2C_UNK D_0055E310;

void func_002BFE98(void *arg0, s32 arg1) {
    s16 temp_3_3;
    s16 temp_6;
    s16 var_5;
    s16 var_6;
    s32 temp_2_3;
    s32 temp_3;
    s32 temp_5;
    u16 temp_2;
    u16 temp_2_2;
    u16 temp_3_2;
    u16 temp_7;

    M2C_FIELD(&D_0055E310, s64 *, 0x38) = (s64) (M2C_FIELD(&D_0055E310, s64 *, 0x38) + 1);
    temp_7 = M2C_FIELD(arg0, u16 *, 0xA0);
    temp_3 = temp_7 << 0x10;
    temp_5 = (s32) ((arg1 << 0x10) + 0xFFFF0000) >> 0x10;
    if (temp_3 != 0) {
        var_6 = (temp_5 * 4) - (temp_3 >> 0x13);
        temp_3_2 = var_6 + temp_7;
        M2C_FIELD(arg0, u16 *, 0xA0) = temp_3_2;
        if ((temp_3_2 << 0x10) <= 0) {
            M2C_FIELD(arg0, u16 *, 0xA0) = 4U;
        }
        if (var_6 < 0) {
            var_6 *= -1;
        }
        temp_2 = M2C_FIELD(arg0, u16 *, 0xA2);
        temp_2_2 = (s16) (var_6 - ((s32) (temp_2 << 0x10) >> 0x12)) + temp_2;
        M2C_FIELD(arg0, u16 *, 0xA2) = temp_2_2;
        if ((temp_2_2 << 0x10) <= 0) {
            M2C_FIELD(arg0, u16 *, 0xA2) = 4U;
        }
    } else {
        M2C_FIELD(arg0, u16 *, 0xA0) = (u16) (temp_5 << 5);
        M2C_FIELD(arg0, u16 *, 0xA2) = (u16) (temp_5 * 8);
    }
    temp_6 = M2C_FIELD(arg0, s16 *, 0xA4);
    temp_3_3 = temp_5 + 2;
    M2C_FIELD(arg0, s16 *, 0x9A) = 0;
    M2C_FIELD(arg0, s16 *, 0x1A) = 0;
    if (temp_3_3 < temp_6) {
        var_5 = temp_6;
    } else {
        var_5 = temp_3_3;
    }
    temp_2_3 = (s32) (((s32) (M2C_FIELD(arg0, u16 *, 0xA0) << 0x10) >> 0x13) + (s16) M2C_FIELD(arg0, u16 *, 0xA2)) >> 2;
    M2C_FIELD(arg0, s16 *, 0x1C) = (s16) temp_2_3;
    if (temp_2_3 < var_5) {
        M2C_FIELD(arg0, s16 *, 0x1C) = var_5;
    } else if (temp_2_3 >= 0x81) {
        M2C_FIELD(arg0, s16 *, 0x1C) = 0x80;
    }
    M2C_FIELD(arg0, s16 *, 0xB2) = 0;
}
