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

void *func_002E2328(void *arg0, s32 arg1) {
    void *var_16;

    var_16 = M2C_FIELD(arg0, void **, 4);
    if (var_16 != NULL) {
loop_2:
        if (func_004CC268(arg1, var_16 + 0x28) != 0) {
            var_16 = M2C_FIELD(var_16, void **, 0x160);
            if (var_16 == NULL) {
                goto block_7;
            }
            goto loop_2;
        }
        return var_16;
    }
block_7:
    return NULL;
}
