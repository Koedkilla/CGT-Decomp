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

void func_00139648(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, s8 *arg5, s32 arg6, s32 arg7) {
    s32 var_10;
    s32 var_11;
    s32 var_14;
    s32 var_15;
    s32 var_24;
    s32 var_3;
    s32 var_5;
    s32 var_8_2;
    s8 *var_9;
    u8 temp_14;
    void *temp_12;
    void *temp_12_2;
    void *temp_13;
    void *temp_13_2;
    void *var_12;
    void *var_13;
    void *var_18;
    void *var_25;
    void *var_8;

    var_8 = arg4;
    var_9 = arg5;
    var_3 = 0;
    if (arg1 > 0) {
        do {
            var_13 = var_8;
            var_12 = var_8 + arg7;
            var_5 = 0;
            if (arg0 > 0) {
                var_18 = var_8 + arg6;
                var_11 = var_3 + 1;
                do {
                    var_10 = 1;
                    temp_13 = var_13 + 1;
                    temp_12 = var_12 + 1;
                    temp_14 = M2C_FIELD(temp_13, u8 *, 1);
                    var_24 = M2C_FIELD(var_13, u8 *, 0) + M2C_FIELD(var_12, u8 *, 0);
                    var_15 = M2C_FIELD(var_13, u8 *, 1) + M2C_FIELD(var_12, u8 *, 1);
                    var_13 = temp_13 + 1 + 1;
                    var_14 = temp_14 + M2C_FIELD(temp_12, u8 *, 1);
                    var_12 = temp_12 + 1 + 1;
                    if (arg3 > 1) {
                        var_8_2 = var_5 + 1;
                        var_25 = var_9 + 1;
                        do {
                            var_10 += 1;
                            temp_13_2 = var_13 + 1;
                            temp_12_2 = var_12 + 1;
                            var_24 = var_24 + M2C_FIELD(var_13, u8 *, 0) + M2C_FIELD(var_12, u8 *, 0);
                            var_15 = var_15 + M2C_FIELD(var_13, u8 *, 1) + M2C_FIELD(var_12, u8 *, 1);
                            var_14 = var_14 + M2C_FIELD(temp_13_2, u8 *, 1) + M2C_FIELD(temp_12_2, u8 *, 1);
                            var_13 = temp_13_2 + 1 + 1;
                            var_12 = temp_12_2 + 1 + 1;
                        } while (var_10 < arg3);
                    } else {
                        var_8_2 = var_5 + 1;
                        var_25 = var_9 + 1;
                    }
                    *var_9 = (s8) (var_24 >> arg2);
                    var_5 = var_8_2;
                    M2C_FIELD(var_25, s8 *, 0) = (s8) (var_15 >> arg2);
                    M2C_FIELD(var_25, s8 *, 1) = (s8) (var_14 >> arg2);
                    var_9 = var_25 + 1 + 1;
                } while (var_5 < arg0);
            } else {
                var_18 = var_8 + arg6;
                var_11 = var_3 + 1;
            }
            var_3 = var_11;
            var_8 = var_18;
        } while (var_3 < arg1);
    }
}
