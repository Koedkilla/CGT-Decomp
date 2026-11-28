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

s32 func_004C6318(s32);                             /* extern */
extern s32 D_0062DA20;
extern s32 D_0062DA24;
extern u32 D_0062ED88;
extern u32 D_0062ED90;

s32 func_001BF850(s32 arg0) {
    s32 temp_17;
    s32 temp_2;
    s32 var_17;
    u32 var_16;
    u32 var_16_2;

    var_16 = 0;
    if (D_0062ED90 != 0) {
        temp_2 = D_0062DA24;
loop_2:
        temp_17 = var_16 << 8;
        if (func_004C6318(M2C_FIELD((temp_17 + temp_2), s32 *, 4)) != arg0) {
            var_16 += 1;
            if (var_16 >= (u32) D_0062ED90) {
                goto block_7;
            }
            goto loop_2;
        }
        return D_0062DA24 + temp_17;
    }
block_7:
    var_16_2 = 0;
    if (D_0062ED88 != 0) {
        var_17 = 0;
loop_9:
        if (func_004C6318(M2C_FIELD((var_17 + D_0062DA20), s32 *, 4)) != arg0) {
            var_16_2 += 1;
            var_17 += 0x670;
            if (var_16_2 >= (u32) D_0062ED88) {
                goto block_14;
            }
            goto loop_9;
        }
        return D_0062DA20 + var_17;
    }
block_14:
    return 0;
}
