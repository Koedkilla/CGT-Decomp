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

s32 func_004D1B18(s32 *arg0, void *arg1, s32 *arg2) {
    s32 var_3;
    s32 var_7;
    s32 var_8;
    s32 var_9;
    s8 temp_3;

    temp_3 = M2C_FIELD(arg1, s8 *, 0);
    switch (temp_3) {                               /* irregular */
    case 0x72:
        var_9 = 4;
        var_7 = 0;
        var_8 = 0;
block_10:
        if ((M2C_FIELD(arg1, s8 *, 1) == 0x2B) || (var_3 = var_7 | var_8, (M2C_FIELD(arg1, s8 *, 2) == 0x2B))) {
            var_9 = 0x10;
            var_3 = 2 | var_8;
        }
        *arg2 = var_3;
        return var_9;
    case 0x77:
        var_9 = 8;
        var_7 = 1;
        var_8 = 0x600;
        goto block_10;
    case 0x61:
        var_9 = 0x108;
        var_7 = 1;
        var_8 = 0x208;
        goto block_10;
    default:
        *arg0 = 0x16;
        return 0;
    }
}
