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

extern s8 *D_00641710;

void *func_00354738(s8 *arg0, s8 *arg1) {
    s8 *var_4;
    s8 *var_6;
    s8 *var_6_2;
    s8 temp_7;
    s8 var_3;
    s8 var_3_2;
    s8 var_7;
    void *temp_2;

    var_4 = arg0;
    if (var_4 == NULL) {
        var_4 = D_00641710;
        if (var_4 == NULL) {
            return NULL;
        }
    }
loop_3:
    temp_7 = *var_4;
    var_3 = *arg1;
    var_4 += 1;
    var_6 = arg1 + 1;
    if (var_3 != 0) {
loop_5:
        if (temp_7 == var_3) {
            goto loop_3;
        }
        var_3 = *var_6;
        var_6 += 1;
        if (var_3 != 0) {
            goto loop_5;
        }
    }
    temp_2 = var_4 - 1;
    if (temp_7 == 0) {
        D_00641710 = NULL;
        return NULL;
    }
    var_7 = *var_4;
loop_12:
    var_6_2 = arg1;
    var_4 += 1;
    var_3_2 = *var_6_2;
loop_13:
    var_6_2 += 1;
    if (var_3_2 != var_7) {
        if (var_3_2 != 0) {
            var_3_2 = *var_6_2;
        } else {
            var_7 = M2C_FIELD(var_4, s8 *, 0);
            goto loop_12;
        }
        goto loop_13;
    }
    if (var_3_2 != 0) {
        M2C_FIELD(var_4, s8 *, -1) = 0;
    } else {
        var_4 = NULL;
    }
    D_00641710 = var_4;
    return temp_2;
}
