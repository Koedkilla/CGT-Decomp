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

s32 func_004C76FC(s32, s32);                        /* extern */
extern s32 D_0062DA10;
extern u32 D_0062ED74;

s32 func_001BEB00(s32 arg0) {
    s32 var_16;
    u32 var_17;

    var_17 = 0;
    if (D_0062ED74 != 0) {
        var_16 = 0;
loop_2:
        if (func_004C76FC(D_0062DA10 + var_16, arg0) != 0) {
            var_17 += 1;
            var_16 += 0xA0;
            if (var_17 >= (u32) D_0062ED74) {
                goto block_7;
            }
            goto loop_2;
        }
        return D_0062DA10 + var_16;
    }
block_7:
    return 0;
}
