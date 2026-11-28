/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

s32 func_002517B8(void *, s32, s32);                /* extern */
M2C_UNK func_004C7374(s32 *, M2C_UNK, s32);         /* extern */

s32 func_00250630(void *arg0) {
    s32 *temp_2;
    s32 temp_2_2;
    s32 temp_7;
    s32 var_16;
    s32 var_18;
    s32 var_19;
    s32 var_2;
    s32 var_3;
    s32 var_4;
    s32 var_5;

    var_18 = 0;
    var_19 = 0;
    func_004C7374(M2C_FIELD(arg0, s32 **, 0x68), 0, M2C_FIELD(arg0, s32 *, 0x58) * M2C_FIELD(arg0, s32 *, 0x5C) * 4);
    var_2 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x58) > 0) {
        do {
            var_16 = 0;
            if (M2C_FIELD(arg0, s32 *, 0x5C) > 0) {
                do {
                    temp_7 = func_002517B8(arg0, var_19, var_16);
                    var_4 = 0;
                    var_5 = 0;
                    if (var_18 > 0) {
                        temp_2 = M2C_FIELD(arg0, s32 **, 0x68);
                        var_3 = *temp_2;
loop_6:
                        if (var_3 != temp_7) {
                            var_4 += 1;
                            if (var_4 < var_18) {
                                var_3 = temp_2[var_4];
                                goto loop_6;
                            }
                        } else {
                            var_5 = 1;
                        }
                    }
                    if (var_5 == 0) {
                        temp_2_2 = var_18 * 4;
                        var_18 += 1;
                        *(temp_2_2 + M2C_FIELD(arg0, s32 **, 0x68)) = temp_7;
                    }
                    var_16 += 1;
                } while (var_16 < M2C_FIELD(arg0, s32 *, 0x5C));
            }
            var_19 += 1;
        } while (var_19 < M2C_FIELD(arg0, s32 *, 0x58));
        var_2 = var_18;
    }
    return var_2;
}
