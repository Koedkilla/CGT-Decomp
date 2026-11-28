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

s32 func_0042D0B8(M2C_UNK);                         /* extern */

s32 func_0042BAE0(void **arg0) {
    s32 var_2;
    void *temp_2;

    if (arg0 != NULL) {
        temp_2 = *arg0;
        if (temp_2 != NULL) {
            var_2 = 0;
            if (M2C_FIELD(temp_2, s32 *, 0x108) == 0) {
                var_2 = func_0042D0B8(0);
            }
            return var_2;
        }
        goto block_4;
    }
block_4:
    return 2;
}
