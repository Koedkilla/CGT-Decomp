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

extern M2C_UNK D_00559928;

u32 func_00295C30(s32 arg0, s32 arg1) {
    s32 *var_5;
    s32 *var_8;
    s32 temp_4_2;
    s32 var_6;
    u32 temp_7;
    u32 var_7;
    void *temp_3;
    void *temp_4;

    var_7 = 0;
    if (M2C_FIELD(&D_00559928, u32 *, 0) != 0) {
        var_8 = &D_00559928 + 0xC;
        var_6 = 0;
        var_5 = var_8;
loop_2:
        if (*var_5 != 0) {
            var_7 += 1;
            var_8 += 0xC;
            var_6 += 0xC;
            var_5 += 0xC;
            if (var_7 >= (u32) M2C_FIELD(&D_00559928, u32 *, 0)) {
                goto block_4;
            }
            goto loop_2;
        }
        temp_4 = &D_00559928 + var_6;
        M2C_FIELD(temp_4, s32 *, 8) = arg0;
        *var_8 = arg1;
        M2C_FIELD(temp_4, s32 *, 0x10) = (s32) (arg0 ^ arg1 ^ 0x31415926);
        return var_7;
    }
block_4:
    if (M2C_FIELD(&D_00559928, u32 *, 0) != 0x400) {
        temp_7 = M2C_FIELD(&D_00559928, u32 *, 0);
        temp_4_2 = temp_7 * 0xC;
        M2C_FIELD(&D_00559928, u32 *, 0) = (u32) (temp_7 + 1);
        temp_3 = &D_00559928 + temp_4_2;
        M2C_FIELD(temp_3, s32 *, 8) = arg0;
        M2C_FIELD(temp_3, s32 *, 0xC) = arg1;
        M2C_FIELD(temp_3, s32 *, 0x10) = (s32) (arg0 ^ arg1 ^ 0x31415926);
        M2C_FIELD(&D_00559928, s32 *, 4) = (s32) (M2C_FIELD(&D_00559928, u32 *, 0) ^ 0x31415926);
        return temp_7;
    }
    return -1U;
}
