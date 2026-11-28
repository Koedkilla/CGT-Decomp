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

s32 func_00448028(s32);                             /* extern */
s32 func_00448050(s32);                             /* extern */
s32 func_0044B0C8(s32);                             /* extern */
s32 *gs_darray_0044b0d0(s32, s32);                  /* extern */

s32 func_00448960(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_17;
    s32 temp_2;
    s32 var_16;

    var_16 = 0;
    temp_2 = func_0044B0C8(M2C_FIELD(arg0, s32 *, 4));
    if (temp_2 > 0) {
loop_1:
        temp_17 = *gs_darray_0044b0d0(M2C_FIELD(arg0, s32 *, 4), var_16);
        if (func_00448028(temp_17) != arg1) {
            var_16 += 1;
            goto block_8;
        }
        if (func_00448050(temp_17) != (arg2 & 0xFFFF)) {
            var_16 += 1;
block_8:
            if (var_16 >= temp_2) {
                /* Duplicate return node #10. Try simplifying control flow for better match */
                return -1;
            }
            goto loop_1;
        }
        return var_16;
    }
    return -1;
}
