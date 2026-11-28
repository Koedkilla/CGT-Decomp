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

s64 func_004DF9E8(s64, M2C_UNK);                    /* extern */

s64 func_005355E0(u32 arg0, u8 *arg1, s32 arg2) {
    s32 temp_16;
    s32 temp_16_10;
    s32 temp_16_11;
    s32 temp_16_12;
    s32 temp_16_13;
    s32 temp_16_14;
    s32 temp_16_15;
    s32 temp_16_2;
    s32 temp_16_3;
    s32 temp_16_4;
    s32 temp_16_5;
    s32 temp_16_6;
    s32 temp_16_7;
    s32 temp_16_8;
    s32 temp_16_9;
    s32 temp_17;
    s64 var_16;
    s64 var_17;
    s64 var_2;
    s64 var_4;
    u32 var_12;
    u32 var_19;
    u8 *var_18;
    u8 temp_10;
    u8 temp_2;
    u8 temp_2_2;
    u8 temp_3;
    u8 temp_4;
    u8 temp_5;
    u8 temp_7;
    u8 temp_8;
    u8 temp_9;

    var_16 = arg0 & 0xFFFF;
    var_17 = (arg0 >> 0x10) & 0xFFFF;
    var_18 = arg1;
    var_19 = arg2 & 0xFFFF;
    if (var_18 == NULL) {
        return 1;
    }
    var_2 = var_17 << 0x10;
    if (var_19 != 0) {
        do {
            var_12 = (var_19 <= 0x15AFU) ? var_19 : 0x15B0U;
            var_19 = (var_19 - var_12) & 0xFFFF;
            if ((s32) var_12 >= 0x10) {
                do {
                    var_12 -= 0x10;
                    temp_16 = var_16 + M2C_FIELD(var_18, u8 *, 0);
                    temp_16_2 = temp_16 + M2C_FIELD(var_18, u8 *, 1);
                    temp_16_3 = temp_16_2 + M2C_FIELD(var_18, u8 *, 2);
                    temp_16_4 = temp_16_3 + M2C_FIELD(var_18, u8 *, 3);
                    temp_7 = M2C_FIELD(var_18, u8 *, 9);
                    temp_4 = M2C_FIELD(var_18, u8 *, 8);
                    temp_16_5 = temp_16_4 + M2C_FIELD(var_18, u8 *, 4);
                    temp_8 = M2C_FIELD(var_18, u8 *, 0xB);
                    temp_3 = M2C_FIELD(var_18, u8 *, 0xA);
                    temp_16_6 = temp_16_5 + M2C_FIELD(var_18, u8 *, 5);
                    temp_9 = M2C_FIELD(var_18, u8 *, 0xD);
                    temp_5 = M2C_FIELD(var_18, u8 *, 0xC);
                    temp_16_7 = temp_16_6 + M2C_FIELD(var_18, u8 *, 6);
                    temp_10 = M2C_FIELD(var_18, u8 *, 0xF);
                    temp_17 = var_17 + temp_16 + temp_16_2 + temp_16_3 + temp_16_4 + temp_16_5 + temp_16_6 + temp_16_7;
                    temp_2 = M2C_FIELD(var_18, u8 *, 0xE);
                    temp_16_8 = temp_16_7 + M2C_FIELD(var_18, u8 *, 7);
                    var_18 += 0x10;
                    temp_16_9 = temp_16_8 + temp_4;
                    temp_16_10 = temp_16_9 + temp_7;
                    temp_16_11 = temp_16_10 + temp_3;
                    temp_16_12 = temp_16_11 + temp_8;
                    temp_16_13 = temp_16_12 + temp_5;
                    temp_16_14 = temp_16_13 + temp_9;
                    temp_16_15 = temp_16_14 + temp_2;
                    var_16 = temp_16_15 + temp_10;
                    var_17 = temp_17 + temp_16_8 + temp_16_9 + temp_16_10 + temp_16_11 + temp_16_12 + temp_16_13 + temp_16_14 + temp_16_15 + var_16;
                } while ((s32) var_12 >= 0x10);
            }
            var_4 = var_16;
            if (var_12 != 0) {
                do {
                    temp_2_2 = *var_18;
                    var_12 -= 1;
                    var_18 += 1;
                    var_16 += temp_2_2;
                    var_17 += var_16;
                } while (var_12 != 0);
                var_4 = var_16;
            }
            var_16 = func_004DF9E8(var_4, 0xFFF1);
            var_17 = func_004DF9E8(var_17, 0xFFF1);
        } while (var_19 != 0);
        var_2 = var_17 << 0x10;
    }
    return (s64) ((var_2 | var_16) << 0x20) >> 0x20;
}
