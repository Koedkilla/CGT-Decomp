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

s32 func_004C755C(M2C_UNK *, s8);                   /* extern */
extern M2C_UNK D_00612708;
extern M2C_UNK D_00618839;

s32 func_0044FD00(s8 *arg0) {
    s32 var_2;
    s8 *var_16;
    s8 temp_3;
    s8 temp_5;

    var_16 = arg0;
    if (var_16 != NULL) {
        temp_3 = *var_16;
        if (temp_3 != 0) {
            var_2 = 0;
            if (!(*(temp_3 + &D_00618839) & 4)) {
                if (temp_3 == 0x2D) {
                    goto block_4;
                }
                var_2 = 1;
                if (temp_3 != 0) {
loop_6:
                    temp_5 = *var_16;
                    var_16 += 1;
                    var_2 = 0;
                    if (func_004C755C(&D_00612708, temp_5) != 0) {
                        if (*var_16 == 0) {
                            var_2 = 1;
                        } else {
                            goto loop_6;
                        }
                    }
                }
                /* Duplicate return node #9. Try simplifying control flow for better match */
                return var_2;
            }
            return var_2;
        }
    }
block_4:
    return 0;
}
