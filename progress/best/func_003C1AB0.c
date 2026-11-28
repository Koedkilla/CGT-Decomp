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

void *func_003C1AB0(void *arg0, s32 arg1, u32 *arg2) {
    u32 var_7;
    u8 temp_2;
    u8 temp_2_2;
    void *var_3;

    temp_2 = M2C_FIELD(arg0, u8 *, 4);
    var_7 = 0;
    if (temp_2 != 0) {
        if (temp_2 > 0U) {
            var_3 = *M2C_FIELD(arg0, void ***, 0);
        } else {
            goto block_4;
        }
    } else {
block_4:
        var_3 = NULL;
        var_7 = 0xFFFFFFFD;
    }
    if (var_3 != NULL) {
loop_8:
        if (M2C_FIELD(var_3, s32 *, 0x14) != arg1) {
            temp_2_2 = M2C_FIELD(arg0, u8 *, 4);
            var_7 += 1;
            if (temp_2_2 != 0) {
                if (var_7 < temp_2_2) {
                    var_3 = *((var_7 * 4) + M2C_FIELD(arg0, void ***, 0));
                } else {
                    goto block_18;
                }
            } else {
block_18:
                var_7 = 0xFFFFFFFD;
                var_3 = NULL;
            }
            if (var_3 == NULL) {
                goto block_21;
            }
            goto loop_8;
        }
        if (arg2 != NULL) {
            *arg2 = var_7;
        }
        return var_3;
    }
block_21:
    if (arg2 != NULL) {
        *arg2 = var_7;
    }
    return NULL;
}
