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

s32 func_004CC268(s32, s32);                        /* extern */

void *func_00357A38(void *arg0, s32 arg1) {
    void *var_16;

    var_16 = M2C_FIELD(arg0, void **, 0x814);
    if (var_16 != NULL) {
loop_1:
        if (func_004CC268(arg1, M2C_FIELD(var_16, s32 *, 0)) != 0) {
            var_16 = M2C_FIELD(var_16, void **, 0xC);
            if (var_16 == NULL) {
                goto block_6;
            }
            goto loop_1;
        }
        return var_16;
    }
block_6:
    return NULL;
}
