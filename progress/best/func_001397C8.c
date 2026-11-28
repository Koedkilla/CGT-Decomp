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

void func_001397C8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, s8 *arg5, s32 arg6, s32 arg7) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 var_14;
    s32 var_16;
    s32 var_19;
    s32 var_20;
    s32 var_23;
    s32 var_25;
    s32 var_3;
    s32 var_9;
    s8 *var_17;
    void *temp_12;
    void *temp_12_2;
    void *temp_13;
    void *temp_13_2;
    void *temp_15;
    void *temp_15_2;
    void *temp_24;
    void *temp_24_2;
    void *var_12;
    void *var_13;
    void *var_15;
    void *var_18;
    void *var_24;
    void *var_30;
    void *var_8;

    var_8 = arg4;
    var_3 = 0;
    sp4 = arg1;
    var_17 = arg5;
    sp0 = arg0;
    sp8 = arg6;
    spC = arg7;
    if (arg1 > 0) {
        do {
            var_24 = var_8;
            var_9 = 0;
            var_12 = var_8 + spC;
            var_15 = var_12;
            var_13 = var_12;
            if (sp0 > 0) {
                var_23 = var_3 + 1;
                var_30 = var_8 + sp8;
                do {
                    var_20 = 1;
                    temp_15 = var_15 + 1;
                    temp_24 = var_24 + 1;
                    temp_12 = var_12 + 1;
                    temp_13 = var_13 + 1;
                    var_16 = M2C_FIELD(var_24, u8 *, 0) + M2C_FIELD(var_15, u8 *, 0) + M2C_FIELD(var_12, u8 *, 0) + M2C_FIELD(var_13, u8 *, 0);
                    var_25 = M2C_FIELD(var_24, u8 *, 1) + M2C_FIELD(var_15, u8 *, 1) + M2C_FIELD(var_12, u8 *, 1) + M2C_FIELD(var_13, u8 *, 1);
                    var_14 = M2C_FIELD(temp_24, u8 *, 1) + M2C_FIELD(temp_15, u8 *, 1) + M2C_FIELD(temp_12, u8 *, 1) + M2C_FIELD(temp_13, u8 *, 1);
                    var_24 = temp_24 + 1 + 1;
                    var_15 = temp_15 + 1 + 1;
                    var_12 = temp_12 + 1 + 1;
                    var_13 = temp_13 + 1 + 1;
                    if (arg3 > 1) {
                        var_19 = var_9 + 1;
                        var_18 = var_17 + 1;
                        do {
                            var_20 += 1;
                            temp_24_2 = var_24 + 1;
                            temp_15_2 = var_15 + 1;
                            temp_12_2 = var_12 + 1;
                            temp_13_2 = var_13 + 1;
                            var_14 = var_14 + M2C_FIELD(temp_24_2, u8 *, 1) + M2C_FIELD(temp_15_2, u8 *, 1) + M2C_FIELD(temp_12_2, u8 *, 1) + M2C_FIELD(temp_13_2, u8 *, 1);
                            var_16 = var_16 + M2C_FIELD(var_24, u8 *, 0) + M2C_FIELD(var_15, u8 *, 0) + M2C_FIELD(var_12, u8 *, 0) + M2C_FIELD(var_13, u8 *, 0);
                            var_25 = var_25 + M2C_FIELD(var_24, u8 *, 1) + M2C_FIELD(var_15, u8 *, 1) + M2C_FIELD(var_12, u8 *, 1) + M2C_FIELD(var_13, u8 *, 1);
                            var_24 = temp_24_2 + 1 + 1;
                            var_15 = temp_15_2 + 1 + 1;
                            var_12 = temp_12_2 + 1 + 1;
                            var_13 = temp_13_2 + 1 + 1;
                        } while (var_20 < arg3);
                    } else {
                        var_19 = var_9 + 1;
                        var_18 = var_17 + 1;
                    }
                    *var_17 = (s8) (var_16 >> arg2);
                    var_9 = var_19;
                    M2C_FIELD(var_18, s8 *, 0) = (s8) (var_25 >> arg2);
                    M2C_FIELD(var_18, s8 *, 1) = (s8) (var_14 >> arg2);
                    var_17 = var_18 + 1 + 1;
                } while (var_9 < sp0);
            } else {
                var_23 = var_3 + 1;
                var_30 = var_8 + sp8;
            }
            var_3 = var_23;
            var_8 = var_30;
        } while (var_3 < sp4);
    }
}
