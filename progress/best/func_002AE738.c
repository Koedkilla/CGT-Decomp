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

void *func_002AE868(s32, void **);                  /* extern */
void *func_002AECC0(s32, M2C_UNK, s32);             /* extern */

void *func_002AE738(s32 arg0, s32 arg1, void **arg2) {
    s32 var_16;
    void *temp_2;
    void *var_2;
    void *var_3;

    var_16 = 0;
    if (arg1 != 0) {
        temp_2 = func_002AECC0(arg1, 1, M2C_FIELD(*arg2, s32 *, 0xC));
        if (temp_2 != NULL) {
            var_16 = M2C_FIELD(temp_2, s32 *, 0xC);
            goto block_5;
        }
        var_2 = NULL;
    } else {
block_5:
        var_3 = func_002AE868(arg0, arg2);
        var_2 = var_3;
        if (var_3 != NULL) {
            if (var_16 != 0) {
loop_7:
                var_2 = var_3;
                if (M2C_FIELD(var_3, s32 *, 0x10) != var_16) {
                    var_3 = M2C_FIELD(var_3, void **, 0x14);
                    var_2 = var_3;
                    if (var_3 == NULL) {

                    } else {
                        goto loop_7;
                    }
                }
            }
        }
    }
    return var_2;
}
