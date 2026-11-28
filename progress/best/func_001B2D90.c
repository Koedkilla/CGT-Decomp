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

s32 func_001B2D90(s32 arg0, s32 arg1) {
    s32 var_2;
    s32 var_3;
    void *var_4;

    var_4 = arg0 + 0xC;
    var_3 = 0;
loop_1:
    var_3 += 1;
    if (M2C_FIELD(var_4, s32 *, 0x1C) != 6) {
        var_2 = var_3 < 4;
        if (arg1 == M2C_FIELD(var_4, s32 *, 0)) {
            return 1;
        }
        goto block_5;
    }
    var_2 = var_3 < 4;
block_5:
    var_4 += 0x40;
    if (var_2 == 0) {
        return 0;
    }
    goto loop_1;
}
