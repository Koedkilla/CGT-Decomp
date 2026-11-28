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

void func_005081E8(void *arg0, s32 arg1) {
    s32 var_8;
    s32 var_8_2;
    s32 var_8_3;
    s8 *var_4;
    s8 *var_4_2;
    s8 *var_4_3;
    u32 temp_6;
    u32 var_7;
    u32 var_7_2;
    u32 var_7_3;
    u8 *var_5;
    u8 *var_5_2;
    u8 *var_5_3;
    u8 temp_3;
    u8 temp_3_2;

    if ((u8) M2C_FIELD(arg0, u8 *, 9) < 8U) {
        temp_3 = M2C_FIELD(arg0, u8 *, 9);
        temp_6 = M2C_FIELD(arg0, u32 *, 0);
        switch (temp_3) {                           /* irregular */
        case 1:
            var_5 = arg1 + ((u32) (temp_6 - 1) >> 3);
            var_4 = (arg1 + temp_6) - 1;
            var_8 = ~(temp_6 + 7) & 7;
            var_7 = 0;
            if (temp_6 != 0) {
                do {
                    *var_4 = ((s32) *var_5 >> var_8) & 1;
                    if (var_8 == 7) {
                        var_8 = 0;
                        var_5 -= 1;
                    } else {
                        var_8 += 1;
                    }
                    var_7 += 1;
                    var_4 -= 1;
                } while (var_7 < temp_6);
            }
            break;
        case 2:
            var_5_2 = arg1 + ((u32) (temp_6 - 1) >> 2);
            var_4_2 = (arg1 + temp_6) - 1;
            var_8_2 = (~(temp_6 + 3) & 3) * 2;
            var_7_2 = 0;
            if (temp_6 != 0) {
                do {
                    *var_4_2 = ((s32) *var_5_2 >> var_8_2) & 3;
                    if (var_8_2 == 6) {
                        var_8_2 = 0;
                        var_5_2 -= 1;
                    } else {
                        var_8_2 += 2;
                    }
                    var_7_2 += 1;
                    var_4_2 -= 1;
                } while (var_7_2 < temp_6);
            }
            break;
        case 4:
            var_5_3 = arg1 + ((u32) (temp_6 - 1) >> 1);
            var_4_3 = (arg1 + temp_6) - 1;
            var_8_3 = (~(temp_6 + 1) & 1) * 4;
            var_7_3 = 0;
            if (temp_6 != 0) {
                do {
                    *var_4_3 = ((s32) *var_5_3 >> var_8_3) & 0xF;
                    if (var_8_3 == 4) {
                        var_8_3 = 0;
                        var_5_3 -= 1;
                    } else {
                        var_8_3 = 4;
                    }
                    var_7_3 += 1;
                    var_4_3 -= 1;
                } while (var_7_3 < temp_6);
            }
            break;
        }
        temp_3_2 = M2C_FIELD(arg0, u8 *, 0xA);
        M2C_FIELD(arg0, u8 *, 9) = 8U;
        M2C_FIELD(arg0, s8 *, 0xB) = (s8) (temp_3_2 * 8);
        M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_6 * temp_3_2);
    }
}
