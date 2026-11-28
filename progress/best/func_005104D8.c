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

void func_005104D8(void *arg0, void *arg1) {
    s32 temp_3_2;
    s32 temp_3_5;
    u32 temp_9;
    u32 var_6;
    u32 var_6_2;
    u32 var_8;
    u32 var_8_2;
    u8 temp_3;
    u8 temp_3_3;
    u8 temp_3_4;
    u8 temp_4;
    u8 temp_4_2;
    u8 temp_5;
    u8 temp_5_2;
    u8 temp_6;
    void *var_5;
    void *var_7;
    void *var_7_2;

    var_5 = arg1;
    temp_3 = M2C_FIELD(arg0, u8 *, 8);
    if (temp_3 & 2) {
        temp_6 = M2C_FIELD(arg0, u8 *, 9);
        temp_9 = M2C_FIELD(arg0, u32 *, 0);
        if (temp_6 == 8) {
            temp_3_2 = temp_3 & 0xFF;
            switch (temp_3_2) {                     /* irregular */
            case 2:
                var_6 = 0;
                if (temp_9 != 0) {
                    do {
                        var_6 += 1;
                        temp_3_3 = M2C_FIELD(var_5, u8 *, 2);
                        M2C_FIELD(var_5, u8 *, 2) = (u8) M2C_FIELD(var_5, u8 *, 0);
                        M2C_FIELD(var_5, u8 *, 0) = temp_3_3;
                        var_5 += 3;
                    } while (var_6 < temp_9);
                }
                break;
            case 6:
                var_6_2 = 0;
                if (temp_9 != 0) {
                    do {
                        var_6_2 += 1;
                        temp_3_4 = M2C_FIELD(var_5, u8 *, 2);
                        M2C_FIELD(var_5, u8 *, 2) = (u8) M2C_FIELD(var_5, u8 *, 0);
                        M2C_FIELD(var_5, u8 *, 0) = temp_3_4;
                        var_5 += 4;
                    } while (var_6_2 < temp_9);
                    return;
                }
                break;
            }
        } else {
            temp_3_5 = temp_3 & 0xFF;
            if (temp_6 == 0x10) {
                if (temp_3_5 == 2) {
                    var_7 = var_5;
                    var_8 = 0;
                    if (temp_9 != 0) {
                        do {
                            temp_5 = M2C_FIELD(var_7, u8 *, 0);
                            var_8 += 1;
                            temp_4 = M2C_FIELD(var_7, u8 *, 1);
                            M2C_FIELD(var_7, u8 *, 0) = (u8) M2C_FIELD(var_7, u8 *, 4);
                            M2C_FIELD(var_7, u8 *, 4) = temp_5;
                            M2C_FIELD(var_7, u8 *, 1) = (u8) M2C_FIELD(var_7, u8 *, 5);
                            M2C_FIELD(var_7, u8 *, 5) = temp_4;
                            var_7 += 6;
                        } while (var_8 < temp_9);
                    }
                } else {
                    var_7_2 = var_5;
                    if (temp_3_5 == 6) {
                        var_8_2 = 0;
                        if (temp_9 != 0) {
                            do {
                                temp_5_2 = M2C_FIELD(var_7_2, u8 *, 0);
                                var_8_2 += 1;
                                temp_4_2 = M2C_FIELD(var_7_2, u8 *, 1);
                                M2C_FIELD(var_7_2, u8 *, 0) = (u8) M2C_FIELD(var_7_2, u8 *, 4);
                                M2C_FIELD(var_7_2, u8 *, 4) = temp_5_2;
                                M2C_FIELD(var_7_2, u8 *, 1) = (u8) M2C_FIELD(var_7_2, u8 *, 5);
                                M2C_FIELD(var_7_2, u8 *, 5) = temp_4_2;
                                var_7_2 += 8;
                            } while (var_8_2 < temp_9);
                        }
                    }
                }
            }
        }
    }
}
