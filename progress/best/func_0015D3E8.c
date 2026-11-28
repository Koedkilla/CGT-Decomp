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

s32 func_001B18E0(s32);                             /* extern */

void func_0015D3E8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_3;
    s32 temp_3_2;
    s32 var_2;
    s32 var_7;
    void *var_16;

    var_7 = arg3;
    temp_3 = M2C_FIELD(arg0, s32 *, 0x34);
    if (temp_3 == 0) {
        var_16 = NULL;
    } else {
        var_7 = arg1 * 0x50;
        var_16 = var_7 + temp_3;
    }
    if ((var_16 != NULL) && (temp_3_2 = M2C_FIELD(var_16, s32 *, 0x14), (temp_3_2 != 4)) && (temp_3_2 != 0)) {
        var_2 = 3;
        if (arg2 == 1) {
            goto block_16;
        }
        if (temp_3_2 == 3) {
            if (func_001B18E0(var_7) == 1) {
                M2C_FIELD(var_16, s32 *, 0x14) = 1;
                return;
            }
            if (M2C_FIELD(var_16, s32 *, 0x28) != 0) {
                M2C_FIELD(var_16, s32 *, 0x14) = 1;
                return;
            }
            var_2 = 2;
block_16:
            M2C_FIELD(var_16, s32 *, 0x14) = var_2;
        }
    }
}
