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

extern M2C_UNK D_0062DA48;
extern M2C_UNK D_0062EDB0;

s32 *func_001BF650(s32 arg0, s32 arg2) {
    s32 *temp_4;
    s32 *var_8;
    s32 temp_2;
    s32 var_10;
    s32 var_11;
    s32 var_13;
    s32 var_5;
    s32 var_9;
    u32 var_6;

    if ((arg0 == 0) || (arg2 == -1)) {
        return NULL;
    }
    var_13 = 0;
    var_11 = 0;
loop_5:
    var_10 = 0;
    var_8 = var_11 + &D_0062EDB0;
    var_9 = 0;
loop_6:
    var_6 = 0;
    if (*var_8 != 0) {
        temp_2 = var_9 + var_11;
        var_5 = 0;
loop_8:
        temp_4 = var_5 + *(temp_2 + &D_0062DA48);
        var_6 += 1;
        if (arg0 != *temp_4) {
            var_5 += 0x54;
            if (var_6 >= (u32) *(temp_2 + &D_0062EDB0)) {
                goto block_10;
            }
            goto loop_8;
        }
        return temp_4;
    }
block_10:
    var_10 += 1;
    var_8 += 4;
    var_9 += 4;
    if (var_10 >= 4) {
        var_13 += 1;
        var_11 += 0x10;
        if (var_13 >= 2) {
            return NULL;
        }
        goto loop_5;
    }
    goto loop_6;
}
