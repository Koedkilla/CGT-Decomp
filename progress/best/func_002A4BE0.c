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

extern M2C_UNK D_005FC168;

void func_002A4BE0(void *arg0, void *arg1) {
    s32 temp_3;
    s32 temp_5;
    s32 temp_7_2;
    s32 var_10;
    s32 var_11;
    s32 var_15;
    s32 var_2;
    s32 var_4;
    s32 var_7;
    s32 var_8;
    u8 temp_10;
    u8 temp_11;
    u8 temp_14;
    u8 temp_7;
    u8 temp_8;
    u8 temp_9;

    temp_7 = M2C_FIELD(arg0, u8 *, 7);
    temp_8 = M2C_FIELD(arg0, u8 *, 6);
    temp_10 = M2C_FIELD(arg0, u8 *, 3);
    temp_11 = M2C_FIELD(arg0, u8 *, 2);
    temp_14 = M2C_FIELD(arg0, u8 *, 1);
    temp_9 = M2C_FIELD(arg0, u8 *, 5);
    var_15 = 0x7B2;
    temp_7_2 = ((temp_7 >> 4) * 0xA) + (temp_7 & 0xF) + 0x7D0;
    temp_5 = ((temp_8 >> 4) * 0xA) + (temp_8 & 0xF);
    var_8 = 0;
    if (temp_7_2 > 0x7B2) {
        var_10 = temp_5 - 1;
        var_4 = temp_7_2 & 3;
        var_2 = 0x7B2 & 3;
        do {
            if (var_2 != 0) {
                var_8 += 0x16D;
            } else if ((var_15 % 100) == 0) {
                if ((var_15 % 400) != 0) {
                    var_8 += 0x16D;
                } else {
                    goto block_9;
                }
            } else {
block_9:
                var_8 += 0x16E;
            }
            var_15 += 1;
            var_2 = var_15 & 3;
        } while (var_15 < temp_7_2);
    } else {
        var_10 = temp_5 - 1;
        var_4 = temp_7_2 & 3;
    }
    var_11 = 0;
    if ((var_4 == 0) && (((temp_7_2 % 100) != 0) || ((temp_7_2 % 400) == 0))) {
        var_11 = 1;
    }
    var_7 = 0;
    if (var_10 > 0) {
        do {
            temp_3 = var_7 * 4;
            var_7 += 1;
            var_8 += *(temp_3 + (var_11 * 0x30) + &D_005FC168);
        } while (var_7 < var_10);
    }
    M2C_FIELD(arg1, s64 *, 8) = 0;
    M2C_FIELD(arg1, s64 *, 0) = (s64) (((temp_14 >> 4) * 0xA) + (temp_14 & 0xF) + ((((temp_11 >> 4) * 0xA) + (temp_11 & 0xF) + ((((var_8 - 1 + (((temp_9 >> 4) * 0xA) + (temp_9 & 0xF))) * 0x18) + (((temp_10 >> 4) * 0xA) + (temp_10 & 0xF))) * 0x3C)) * 0x3C));
}
