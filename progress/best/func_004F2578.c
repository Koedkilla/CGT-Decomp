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

s32 func_004F2578(s32 arg0, s32 arg1) {
    s32 var_3;
    void *var_4;

    var_4 = arg0 + 0x38;
    var_3 = 0;
loop_3:
    if (var_3 <= 0) {
        if (arg1 <= 0) {
            var_4 += 0x28;
            if (M2C_FIELD(var_4, s32 *, 0) == 5) {
                goto block_2;
            }
        } else {
            var_4 += 0x28;
            if (!(M2C_FIELD(var_4, s32 *, -4) & 0x04000000)) {
block_2:
                var_3 += 1;
                goto loop_3;
            }
        }
    }
    return var_3 < 1;
}
