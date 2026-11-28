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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
s32 func_004C7960(s8 *);                            /* extern */
s32 func_004CC480(s32, s8 *);                       /* extern */
extern M2C_UNK D_0060FB78;
extern M2C_UNK D_0060FBF8;
extern M2C_UNK D_0060FC08;
extern M2C_UNK D_0060FC18;
extern M2C_UNK D_0060FC28;

s32 gs_gp_00435f90(s32 arg0, s8 *arg1, s8 *arg2, s32 arg3) {
    s32 temp_18;
    s32 temp_2;
    s32 var_3;
    s8 *temp_16;
    s8 *var_2;
    s8 *var_5;
    s8 temp_20;
    s8 var_4;

    if (arg0 == 0) {
        func_003543E8(&D_0060FB78, 0x10F, &D_0060FBF8);
    }
    if (arg1 == NULL) {
        func_003543E8(&D_0060FB78, 0x110, &D_0060FC08);
    }
    if (arg2 == NULL) {
        func_003543E8(&D_0060FB78, 0x111, &D_0060FC18);
    }
    if (arg3 <= 0) {
        func_003543E8(&D_0060FB78, 0x112, &D_0060FC28);
    }
    temp_20 = *arg1;
    temp_2 = func_004CC480(arg0, arg1);
    if (temp_2 == 0) {
        return 0;
    }
    temp_18 = arg3 - 1;
    temp_16 = temp_2 + func_004C7960(arg1);
    var_3 = 0;
    if (temp_18 > 0) {
        var_4 = *temp_16;
        if ((var_4 != 0) && (var_4 != temp_20)) {
            var_5 = temp_16;
            var_2 = arg2;
loop_14:
            var_3 += 1;
            *var_2 = var_4;
            var_5 += 1;
            if (var_3 < temp_18) {
                var_4 = *var_5;
                if (var_4 != 0) {
                    var_2 = arg2 + var_3;
                    if (var_4 != temp_20) {
                        goto loop_14;
                    }
                }
            }
        }
    }
    *(arg2 + var_3) = 0;
    return 1;
}
