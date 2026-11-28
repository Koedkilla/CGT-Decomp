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

M2C_UNK func_00178D80(M2C_UNK, s32 *, M2C_UNK, M2C_UNK, s32, M2C_UNK); /* extern */
s32 func_00181698();                                /* extern */
s32 func_00242928(void *, s32);                     /* extern */
s32 func_00242B70(void *);                          /* extern */

s32 func_00257198(void *arg0, void *arg1, void *arg2, s32 arg3) {
    s32 sp70;
    s32 sp74;
    s32 sp78;
    s32 sp7C;
    s32 sp80;
    s32 sp88;
    s32 temp_3_2;
    s32 temp_3_3;
    s32 temp_8;
    s32 var_21;
    s32 var_2;
    s32 var_2_2;
    s32 var_5;
    s32 var_5_2;
    void *temp_3;

    var_21 = 0;
    var_2 = 0;
    if (func_00181698() != 0) {
        if (arg3 == 0) {
            var_2_2 = 8;
            if (((M2C_FIELD(M2C_FIELD(arg2, void **, 0x20), s32 *, 0) ^ 8) != 0) && (var_2_2 = 9, (func_00242B70(arg2) == 0))) {
                temp_3 = M2C_FIELD(arg2, void **, 0x20);
                temp_3_2 = M2C_FIELD(temp_3, s32 *, 0);
                if ((temp_3_2 ^ 0xE) == 0) {
                    var_2_2 = 0xA;
                    goto block_15;
                }
                var_2_2 = 0xD;
                if (temp_3_2 == 5) {
                    temp_3_3 = M2C_FIELD(temp_3, s32 *, 0xEC);
                    var_5 = 0;
                    if ((temp_3_3 == 7) || (temp_3_3 == 0x1D)) {
                        var_5 = 1;
                    }
                    var_2_2 = 0xC;
                    if (var_5 == 0) {
                        var_5_2 = 0;
                        if (M2C_FIELD(temp_3, s32 *, 0) == 5) {
                            var_5_2 = M2C_FIELD(temp_3, s32 *, 0xEC) == 0x11;
                        }
                        var_2_2 = 0xC;
                        if (var_5_2 == 0) {
                            sp70 = 0xB;
                            var_21 = func_00242928(arg2, var_5_2);
                        } else {
                            goto block_15;
                        }
                    } else {
                        goto block_15;
                    }
                } else {
                    goto block_15;
                }
            } else {
block_15:
                sp70 = var_2_2;
            }
            temp_8 = M2C_FIELD(arg2, s32 *, 4);
            sp74 = M2C_FIELD(arg0, s32 *, 4);
            sp78 = M2C_FIELD(arg1, s32 *, 4);
            sp7C = temp_8;
            sp80 = var_21;
            sp88 = 3;
            func_00178D80(3, &sp70, 1, 1, temp_8, 3);
            var_2 = 1;
        }
    }
    return var_2;
}
