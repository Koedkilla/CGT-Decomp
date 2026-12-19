/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

s32 func_004C6318();                                /* extern */
extern s32 D_0062DA38;
extern s32 D_0062DA3C;
extern u32 D_0062EDA0;
extern u32 D_0062EDA4;

s32 func_001BF5C8(s32 arg1) {
    s32 *var_3;
    s32 temp_7;
    s32 var_2;
    s32 var_5;
    u32 var_4;
    u32 var_6;

    temp_7 = func_004C6318();
    if (arg1 != 0) {
        var_2 = D_0062DA38;
        var_6 = D_0062EDA0;
    } else {
        var_2 = D_0062DA3C;
        var_6 = D_0062EDA4;
    }
    var_4 = 0;
    if (var_6 != 0) {
        var_5 = var_2;
        var_3 = var_2 + 0x24;
loop_6:
        var_4 += 1;
        if (temp_7 != *var_3) {
            var_3 += 0x28;
            var_5 += 0x28;
            if (var_4 >= var_6) {
                goto block_8;
            }
            goto loop_6;
        }
        return var_5;
    }
block_8:
    return 0;
}
