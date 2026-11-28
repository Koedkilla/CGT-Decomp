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

void func_00139A18(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, void *arg5, s32 arg6, s32 arg7, s32 arg_sp0) {
    s32 var_25;
    s32 var_3;
    s32 var_4;
    s32 var_5;
    s32 var_8_2;
    u8 temp_2;
    u8 var_13;
    u8 var_14;
    u8 var_15;
    void *temp_12;
    void *temp_12_2;
    void *var_10;
    void *var_12;
    void *var_24;
    void *var_6;
    void *var_8;
    void *var_9;

    var_8 = arg4;
    var_9 = arg5;
    var_4 = 0;
    if (arg1 > 0) {
        do {
            var_12 = var_8;
            var_24 = var_9;
            var_3 = 0;
            if (arg0 > 0) {
                var_10 = var_8 + arg6;
                var_9 += arg7;
                var_8_2 = var_4 + 1;
                do {
                    var_15 = M2C_FIELD(var_12, u8 *, 0);
                    var_25 = 1;
                    temp_12 = var_12 + 1;
                    var_13 = M2C_FIELD(var_12, u8 *, 1);
                    var_14 = M2C_FIELD(temp_12, u8 *, 1);
                    var_12 = temp_12 + 1 + 1;
                    if (arg3 > 1) {
                        var_5 = var_3 + 1;
                        var_6 = var_24 + arg_sp0;
                        do {
                            var_25 += 1;
                            temp_12_2 = var_12 + 1;
                            var_15 += M2C_FIELD(var_12, u8 *, 0);
                            temp_2 = M2C_FIELD(temp_12_2, u8 *, 1);
                            var_13 += M2C_FIELD(var_12, u8 *, 1);
                            var_12 = temp_12_2 + 1 + 1;
                            var_14 += temp_2;
                        } while (var_25 < arg3);
                    } else {
                        var_5 = var_3 + 1;
                        var_6 = var_24 + arg_sp0;
                    }
                    M2C_FIELD(var_24, s8 *, 0) = (s8) ((s32) var_15 >> arg2);
                    M2C_FIELD(var_24, s8 *, 1) = (s8) ((s32) var_13 >> arg2);
                    var_3 = var_5;
                    M2C_FIELD(var_24, s8 *, 2) = (s8) ((s32) var_14 >> arg2);
                    M2C_FIELD(var_24, s8 *, 3) = 0xFF;
                    var_24 = var_6;
                } while (var_3 < arg0);
            } else {
                var_10 = var_8 + arg6;
                var_9 += arg7;
                var_8_2 = var_4 + 1;
            }
            var_4 = var_8_2;
            var_8 = var_10;
        } while (var_4 < arg1);
    }
}
