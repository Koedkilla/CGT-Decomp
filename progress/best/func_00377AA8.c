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

s32 func_004C6338(s32);                             /* extern */

s32 func_00377AA8(void *arg0, s32 arg1) {
    s32 *var_16;
    s32 temp_5;
    u32 temp_4;
    u32 var_3;

    temp_4 = M2C_FIELD(arg0, u32 *, 4);
    temp_5 = func_004C6338(arg1);
    var_16 = M2C_FIELD(arg0, s32 **, 0);
    var_3 = 0;
    if (temp_4 != 0) {
loop_2:
        if (temp_5 != *var_16) {
            var_3 += 1;
            var_16 += 4;
            if (var_3 >= temp_4) {
                goto block_7;
            }
            goto loop_2;
        }
        return 1;
    }
block_7:
    return 0;
}
