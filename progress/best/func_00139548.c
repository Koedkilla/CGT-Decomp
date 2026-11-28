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

void func_00139548(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, s8 *arg5, s32 arg6) {
    s32 var_12;
    s32 var_15;
    s32 var_25;
    s32 var_3;
    s32 var_5;
    s8 *var_9;
    u8 temp_2;
    u8 var_13;
    u8 var_14;
    u8 var_24;
    void *temp_11;
    void *temp_11_2;
    void *var_11;
    void *var_12_2;
    void *var_8;

    var_8 = arg4;
    var_9 = arg5;
    var_3 = 0;
    if (arg1 > 0) {
        var_11 = var_8;
        do {
            var_12 = 0;
            if (arg0 > 0) {
                var_8 += arg6;
                var_5 = var_3 + 1;
                do {
                    var_24 = M2C_FIELD(var_11, u8 *, 0);
                    var_15 = 1;
                    temp_11 = var_11 + 1;
                    var_13 = M2C_FIELD(var_11, u8 *, 1);
                    var_14 = M2C_FIELD(temp_11, u8 *, 1);
                    var_11 = temp_11 + 1 + 1;
                    if (arg3 > 1) {
                        var_25 = var_12 + 1;
                        var_12_2 = var_9 + 1;
                        do {
                            var_15 += 1;
                            temp_11_2 = var_11 + 1;
                            var_24 += M2C_FIELD(var_11, u8 *, 0);
                            temp_2 = M2C_FIELD(temp_11_2, u8 *, 1);
                            var_13 += M2C_FIELD(var_11, u8 *, 1);
                            var_11 = temp_11_2 + 1 + 1;
                            var_14 += temp_2;
                        } while (var_15 < arg3);
                    } else {
                        var_25 = var_12 + 1;
                        var_12_2 = var_9 + 1;
                    }
                    *var_9 = (s8) ((s32) var_24 >> arg2);
                    M2C_FIELD(var_12_2, s8 *, 0) = (s8) ((s32) var_13 >> arg2);
                    var_12 = var_25;
                    M2C_FIELD(var_12_2, s8 *, 1) = (s8) ((s32) var_14 >> arg2);
                    var_9 = var_12_2 + 1 + 1;
                } while (var_12 < arg0);
            } else {
                var_8 += arg6;
                var_5 = var_3 + 1;
            }
            var_3 = var_5;
            var_11 = var_8;
        } while (var_3 < arg1);
    }
}
