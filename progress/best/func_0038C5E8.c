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

extern void *D_0055F9E4;

void func_0038C5E8(void *arg0, s32 arg1, s32 arg2) {
    s32 var_3_3;
    s32 var_9;
    u16 temp_2;
    u16 temp_2_2;
    u16 temp_7;
    u16 temp_7_2;
    u16 var_2;
    u16 var_2_2;
    u32 var_11;
    void *temp_10;
    void *var_3;
    void *var_3_2;

    if (arg1 != -1) {
        var_11 = 0;
        if (M2C_FIELD(arg0, u16 *, 4) != 0) {
            do {
                temp_10 = M2C_FIELD(arg0, s32 *, 8) + (var_11 * 0x2C);
                if ((M2C_FIELD(temp_10, u8 *, 0) & 1) && (M2C_FIELD(temp_10, s32 *, 0x28) == arg1)) {
                    temp_7 = M2C_FIELD(temp_10, u16 *, 0x22);
                    var_3 = NULL;
                    if (temp_7 < (u32) M2C_FIELD(D_0055F9E4, u32 *, 4)) {
                        var_3 = M2C_FIELD(D_0055F9E4, s32 *, 0) + (temp_7 * 0x30);
                    } else {
                        var_9 = 0;
                        if (temp_7 > 0xFFDEU) {
                            var_9 = temp_7 != 0xFFFF;
                        }
                        if (var_9 == 1) {
                            var_3 = D_0055F9E4 + ((temp_7 * 0x30) + 0xFFD00660);
                        }
                    }
                    if (var_3 != NULL) {
                        temp_2 = M2C_FIELD(var_3, u16 *, 0x22);
                        if (arg2 != 0) {
                            var_2 = temp_2 | 0x1000;
                        } else {
                            var_2 = temp_2 & 0xEFFF;
                        }
                        M2C_FIELD(var_3, u16 *, 0x22) = var_2;
                    }
                    temp_7_2 = M2C_FIELD(temp_10, u16 *, 0x24);
                    if (temp_7_2 < (u32) M2C_FIELD(D_0055F9E4, u32 *, 4)) {
                        var_3_2 = M2C_FIELD(D_0055F9E4, s32 *, 0) + (temp_7_2 * 0x30);
                    } else {
                        var_3_3 = 0;
                        if (temp_7_2 > 0xFFDEU) {
                            var_3_3 = temp_7_2 != 0xFFFF;
                        }
                        if (var_3_3 != 1) {
                            var_3_2 = NULL;
                        } else {
                            var_3_2 = D_0055F9E4 + ((temp_7_2 * 0x30) + 0xFFD00660);
                        }
                    }
                    if (var_3_2 != NULL) {
                        temp_2_2 = M2C_FIELD(var_3_2, u16 *, 0x22);
                        if (arg2 != 0) {
                            var_2_2 = temp_2_2 | 0x1000;
                        } else {
                            var_2_2 = temp_2_2 & 0xEFFF;
                        }
                        M2C_FIELD(var_3_2, u16 *, 0x22) = var_2_2;
                    }
                }
                var_11 = (var_11 + 1) & 0xFFFF;
            } while (var_11 < (u16) M2C_FIELD(arg0, u16 *, 4));
        }
    }
}
