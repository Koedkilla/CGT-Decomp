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

s32 func_0029DFD0(M2C_UNK, s32);                    /* extern */

void *func_002CD718(void **arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0;
    s32 temp_3;
    s32 var_18;
    s32 var_4;
    s32 var_5;
    u16 var_2;
    void *var_16;
    void *var_19;

    var_5 = arg1;
    var_19 = NULL;
    sp0 = var_5;
    var_16 = *arg0;
    var_18 = 3;
    if (var_16 != arg0) {
        var_2 = M2C_FIELD(var_16, u16 *, 0x1A);
loop_2:
        if (var_2 == (arg2 & 0xFFFF)) {
            temp_3 = func_0029DFD0(0, var_5);
            var_5 = M2C_FIELD(var_16, s32 *, 0x44);
            var_4 = ((M2C_FIELD(var_16, s32 *, 0x48) ^ temp_3) != 0) ? 1 : 0;
            if (var_5 == temp_3) {
                var_4 = ((sp0 ^ var_5) != 0) ? (var_4 + 1) : var_4;
                goto block_8;
            }
            if (sp0 == temp_3) {
                var_4 += 1;
                goto block_8;
            }
            if (var_5 == sp0) {
block_8:
                if (((var_4 != 0) && (arg3 == 0)) || (var_4 >= var_18) || (var_18 = var_4, var_19 = var_16, (var_18 != 0))) {
                    goto block_12;
                }
            } else {
                goto block_12;
            }
        } else {
block_12:
            var_16 = M2C_FIELD(var_16, void **, 8);
            if (var_16 != arg0) {
                var_2 = M2C_FIELD(var_16, u16 *, 0x1A);
                goto loop_2;
            }
        }
    }
    return var_19;
}
