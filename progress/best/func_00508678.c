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

void func_00508678(void *arg0, s32 arg1) {
    u8 sp0;
    u8 sp1;
    s32 temp_2;
    s32 temp_2_2;
    u32 temp_8;
    u32 var_6_4;
    u32 var_7;
    u32 var_7_3;
    u32 var_9;
    u8 *temp_4_3;
    u8 *temp_4_4;
    u8 *temp_4_5;
    u8 *temp_5;
    u8 *temp_5_2;
    u8 *temp_5_3;
    u8 *temp_5_4;
    u8 *temp_5_5;
    u8 *temp_5_6;
    u8 *temp_5_7;
    u8 *temp_6;
    u8 *temp_6_10;
    u8 *temp_6_11;
    u8 *temp_6_2;
    u8 *temp_6_3;
    u8 *temp_6_4;
    u8 *temp_6_5;
    u8 *temp_6_6;
    u8 *temp_6_7;
    u8 *temp_6_8;
    u8 *temp_6_9;
    u8 *temp_7;
    u8 *temp_7_2;
    u8 *temp_7_3;
    u8 *temp_7_4;
    u8 *temp_7_5;
    u8 *temp_7_6;
    u8 *temp_7_7;
    u8 *var_4;
    u8 *var_5;
    u8 *var_5_2;
    u8 *var_5_3;
    u8 *var_6;
    u8 *var_6_2;
    u8 *var_6_3;
    u8 *var_7_2;
    u8 temp_2_3;
    u8 temp_3;
    u8 temp_3_2;
    u8 temp_4;
    u8 temp_4_2;
    u8 temp_7_8;
    u8 temp_9;

    temp_3 = M2C_FIELD(arg0, u8 *, 8);
    temp_8 = M2C_FIELD(arg0, u32 *, 0);
    switch (temp_3) {                               /* irregular */
    case 6:
        temp_2 = M2C_FIELD(arg0, s32 *, 4);
        if (M2C_FIELD(arg0, u8 *, 9) == 8) {
            var_7 = 0;
            var_5 = arg1 + temp_2;
            var_6 = var_5;
            if (temp_8 != 0) {
                do {
                    temp_6 = var_6 - 1;
                    temp_5 = var_5 - 1;
                    var_7 += 1;
                    temp_6_2 = temp_6 - 1;
                    temp_6_3 = temp_6_2 - 1;
                    *temp_5 = *temp_6_2;
                    temp_5_2 = temp_5 - 1;
                    var_6 = temp_6_3 - 1;
                    *temp_5_2 = *temp_6_3;
                    temp_5_3 = temp_5_2 - 1;
                    *temp_5_3 = *var_6;
                    var_5 = temp_5_3 - 1;
                    *var_5 = *temp_6;
                } while (var_7 < temp_8);
                return;
            }
        } else {
            var_9 = 0;
            var_6_2 = arg1 + temp_2;
            var_7_2 = var_6_2;
            if (temp_8 != 0) {
                do {
                    temp_7 = var_7_2 - 1;
                    temp_6_4 = var_6_2 - 1;
                    temp_4 = *temp_7;
                    var_9 += 1;
                    temp_7_2 = temp_7 - 1;
                    temp_3_2 = *temp_7_2;
                    sp0 = temp_4;
                    temp_7_3 = temp_7_2 - 1;
                    sp1 = temp_3_2;
                    temp_7_4 = temp_7_3 - 1;
                    *temp_6_4 = *temp_7_3;
                    temp_6_5 = temp_6_4 - 1;
                    temp_7_5 = temp_7_4 - 1;
                    *temp_6_5 = *temp_7_4;
                    temp_6_6 = temp_6_5 - 1;
                    temp_7_6 = temp_7_5 - 1;
                    *temp_6_6 = *temp_7_5;
                    temp_6_7 = temp_6_6 - 1;
                    temp_7_7 = temp_7_6 - 1;
                    *temp_6_7 = *temp_7_6;
                    temp_6_8 = temp_6_7 - 1;
                    var_7_2 = temp_7_7 - 1;
                    *temp_6_8 = *temp_7_7;
                    temp_6_9 = temp_6_8 - 1;
                    *temp_6_9 = *var_7_2;
                    temp_6_10 = temp_6_9 - 1;
                    *temp_6_10 = temp_4;
                    var_6_2 = temp_6_10 - 1;
                    *var_6_2 = temp_3_2;
                } while (var_9 < temp_8);
                return;
            }
            return;
        }
        break;
    case 4:
        temp_2_2 = M2C_FIELD(arg0, s32 *, 4);
        if (M2C_FIELD(arg0, u8 *, 9) == 8) {
            var_7_3 = 0;
            var_5_2 = arg1 + temp_2_2;
            var_6_3 = var_5_2;
            if (temp_8 != 0) {
                do {
                    temp_6_11 = var_6_3 - 1;
                    temp_5_4 = var_5_2 - 1;
                    temp_4_2 = *temp_6_11;
                    var_7_3 += 1;
                    var_6_3 = temp_6_11 - 1;
                    *temp_5_4 = *var_6_3;
                    var_5_2 = temp_5_4 - 1;
                    *var_5_2 = temp_4_2;
                } while (var_7_3 < temp_8);
                return;
            }
        } else {
            var_6_4 = 0;
            var_4 = arg1 + temp_2_2;
            var_5_3 = var_4;
            if (temp_8 != 0) {
                do {
                    temp_5_5 = var_5_3 - 1;
                    temp_4_3 = var_4 - 1;
                    temp_9 = *temp_5_5;
                    var_6_4 += 1;
                    temp_5_6 = temp_5_5 - 1;
                    temp_7_8 = *temp_5_6;
                    temp_5_7 = temp_5_6 - 1;
                    temp_2_3 = *temp_5_7;
                    var_5_3 = temp_5_7 - 1;
                    *temp_4_3 = temp_2_3;
                    temp_4_4 = temp_4_3 - 1;
                    *temp_4_4 = *var_5_3;
                    temp_4_5 = temp_4_4 - 1;
                    *temp_4_5 = temp_9;
                    var_4 = temp_4_5 - 1;
                    *var_4 = temp_7_8;
                } while (var_6_4 < temp_8);
                sp1 = temp_7_8;
                sp0 = temp_9;
            }
        }
        break;
    }
}
