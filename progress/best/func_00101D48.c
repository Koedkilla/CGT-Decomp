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

s32 func_001AA730(M2C_UNK);                         /* extern */
M2C_UNK func_001AA9C0(s32, s32);                    /* extern */
s32 func_001AAD78(s32, s8 *, M2C_UNK);              /* extern */
extern M2C_UNK D_983150;
extern s8 D_9E7150;

s32 func_00101D48(void) {
    s32 temp_2;
    s32 var_5;
    s8 *var_16;
    s8 temp_3;
    s8 temp_3_2;
    u8 *var_4;
    u8 temp_2_2;

    var_16 = &D_9E7150;
    temp_2 = func_001AA730(1);
    if (temp_2 < 0) {
        return -1;
    }
    (&D_9E7150)[func_001AAD78(temp_2, &D_9E7150, 0xFFF)] = 0;
    var_5 = 0;
loop_3:
    temp_3 = *var_16;
    var_4 = (var_5 << 0xC) + &D_983150;
    if ((temp_3 != 0xA) && (temp_3 != 0)) {
loop_6:
        temp_2_2 = (u8) *var_16;
        var_16 += 1;
        temp_3_2 = *var_16;
        *var_4 = temp_2_2;
        var_4 += 1;
        if (temp_3_2 != 0xA) {
            if (temp_3_2 != 0) {
                goto loop_6;
            }
        }
    }
    *var_4 = 0;
    if (*var_16 != 0) {
        var_5 += 1;
        var_16 += 1;
        if (var_5 < 0x64) {
            goto loop_3;
        }
    }
    func_001AA9C0(temp_2, var_5);
    return 1;
}
