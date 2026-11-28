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

s32 func_00242928(void *);                          /* extern */
s32 func_00242B70(void *);                          /* extern */

s32 func_001CC590(void *arg0, void *arg1) {
    s32 *var_4;
    u32 var_3;

    if (func_00242B70(arg1) == 0) {
        if ((*M2C_FIELD(arg1, s32 **, 0x20) ^ 8) != 0) {
            var_4 = M2C_FIELD(arg0, s32 **, 0xA18);
            goto block_9;
        }
        goto block_4;
    }
block_4:
    if (func_00242928(arg1) != 0) {
        var_4 = M2C_FIELD(arg0, s32 **, 0xA18);
block_9:
        var_3 = 0;
loop_10:
        var_3 += 1;
        if (*var_4 != arg1) {
            var_4 += 4;
            if (var_3 >= 0x28U) {
                goto block_12;
            }
            goto loop_10;
        }
        return 1;
    }
block_12:
    return 0;
}
