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

extern M2C_UNK D_0080AFB0;

s32 func_004F7228(M2C_UNK *arg0) {
    M2C_UNK *temp_2;
    M2C_UNK *var_3;
    M2C_UNK *var_3_2;
    s32 var_2;
    s32 var_2_2;
    s32 var_5;

    var_5 = 0;
loop_1:
    if (var_5 <= 0x7FFFFFFE) {
        var_3 = M2C_FIELD(&D_0080AFB0, M2C_UNK **, 0);
        var_2 = 0x7FFFFFFF;
        if (var_3 != NULL) {
            var_2_2 = M2C_FIELD(var_3, s32 *, 4);
loop_4:
            if (var_5 == var_2_2) {
                var_5 += 1;
                goto loop_1;
            }
            var_3 = *var_3;
            if (var_3 != NULL) {
                var_2_2 = M2C_FIELD(var_3, s32 *, 4);
                goto loop_4;
            }
            goto block_11;
        }
    } else {
block_11:
        var_2 = 0x7FFFFFFF;
    }
    if (var_5 != var_2) {
        M2C_FIELD(arg0, s32 *, 4) = var_5;
        if (M2C_FIELD(&D_0080AFB0, M2C_UNK **, 0) != NULL) {
            var_3_2 = M2C_FIELD(&D_0080AFB0, M2C_UNK **, 0);
            do {
                temp_2 = var_3_2;
                var_3_2 = *temp_2;
            } while (var_3_2 != NULL);
            M2C_FIELD(arg0, M2C_UNK **, 0) = NULL;
            *temp_2 = arg0;
        } else {
            M2C_FIELD(arg0, M2C_UNK **, 0) = NULL;
            M2C_FIELD(&D_0080AFB0, M2C_UNK **, -0x5050) = arg0;
        }
        return 0;
    }
    return -0x1B;
}
