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

void *func_0042B360();                              /* extern */
s32 func_0042B500(void *);                          /* extern */

s32 func_0043B278(void) {
    s32 var_18;
    void *temp_16;
    void *temp_2;

    temp_2 = func_0042B360();
    if (temp_2 != NULL) {
        var_18 = 0;
        if (*M2C_FIELD(temp_2, s32 **, 0x10) != 0) {
loop_6:
            temp_16 = *((var_18 * 4) + M2C_FIELD(temp_2, s32 **, 0x10));
            var_18 += 1;
            if (func_0042B500(temp_16) == 0) {
                if (*((var_18 * 4) + M2C_FIELD(temp_2, s32 **, 0x10)) == 0) {
                    goto block_8;
                }
                goto loop_6;
            }
            return M2C_UNALIGNED32(M2C_FIELD(temp_16, M2C_UNK *, 0));
        }
        goto block_8;
    }
block_8:
    return 0;
}
