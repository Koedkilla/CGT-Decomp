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

M2C_UNK func_0036B330(M2C_UNK *, M2C_UNK, s32);     /* extern */
M2C_UNK func_0036B3E8(s32, M2C_UNK *, s32, s32, M2C_UNK); /* extern */
M2C_UNK func_0036B938();                            /* extern */
M2C_UNK func_004D5300(s32, s32, s32);               /* extern */
M2C_UNK func_004D5320(s32);                         /* extern */
s32 func_004F1798(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
extern s32 D_005622A4;
extern s32 D_0063F46C;
extern M2C_UNK D_00646000;
extern s32 D_00646400;
extern s32 D_00646404;
extern s32 D_0064640C;
extern void *D_00646410;

s32 func_0036B670(s32 arg0, u32 arg1, s32 arg2, u32 arg3) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_5;
    s32 temp_6;
    s32 var_16;
    s32 var_17;
    s32 var_21;
    s32 var_22;
    s32 var_2;
    u32 temp_3_3;
    u32 var_19;
    u32 var_2_2;
    void **var_3;
    void *temp_5_2;

    var_19 = arg3;
    var_21 = arg2;
    var_22 = 0;
    if (D_00646400 != 0) {
        if (D_0063F46C != 0) {
            func_004D5320(D_0063F46C);
        }
        temp_2 = func_004F1798(1, 0x8060, 0x2240) - (D_0064640C + 0x1CC000);
        temp_3 = temp_2 + 0x1000;
        temp_5 = temp_3 > -1;
        var_16 = temp_3 - (((s32) ((temp_5 != 0) ? temp_3 : (temp_2 + 0x1FFF)) >> 0xC) << 0xC);
        if (D_0063F46C != 0) {
            func_004D5300(D_0063F46C, temp_5, D_0063F46C);
        }
        goto block_7;
    }
    var_2 = 0;
    if (var_19 >= 0x400U) {
        var_16 = 0x1000 - D_00646404;
block_7:
        var_2 = 0;
        if (var_16 >= 0x400) {
            var_2 = 0;
            if (var_19 >= (u32) (M2C_FIELD(D_00646410, s32 *, 0x10) << 0xA)) {
loop_10:
                var_3 = &D_00646410;
                var_17 = 0;
                if (M2C_FIELD(D_00646410, s32 *, 0x10) > 0) {
                    var_2_2 = var_21 + arg1;
                    do {
                        temp_5_2 = *var_3;
                        temp_6 = M2C_FIELD(temp_5_2, s32 *, 0x14);
                        func_0036B3E8(arg0 + (var_2_2 % arg1) + (var_17 * temp_6), &D_00646000, temp_6 * (M2C_FIELD(temp_5_2, s32 *, 0x10) - 1), temp_6, 0x400);
                        if ((D_0064640C + 0x400) == 0x1000) {
                            M2C_FIELD(((s32) (&D_00646000 + 0x400) | 0x20000000), s8 *, -0xF) = 3;
                        }
                        if (D_0064640C == 0) {
                            temp_2_2 = (s32) &D_00646000 | 0x20000000;
                            M2C_FIELD(temp_2_2, s8 *, 0x11) = 2;
                            M2C_FIELD(temp_2_2, s8 *, 1) = 6;
                        }
                        if (D_005622A4 == 1) {
                            func_0036B938();
                        } else {
                            func_0036B330(&D_00646000, 0x400, (var_17 << 0xC) + (D_0064640C + 0x1CC000));
                        }
                        var_3 = &D_00646410;
                        var_17 += 1;
                        var_2_2 = var_21 + arg1;
                    } while (var_17 < M2C_FIELD(D_00646410, s32 *, 0x10));
                }
                temp_3_2 = D_0064640C + 0x400;
                var_16 -= 0x400;
                D_0064640C = temp_3_2 - (((s32) ((temp_3_2 > -1) ? temp_3_2 : (D_0064640C + 0x13FF)) >> 0xC) << 0xC);
                D_00646404 += 0x400;
                temp_2_3 = M2C_FIELD(D_00646410, s32 *, 0x10) << 0xA;
                var_19 -= temp_2_3;
                var_21 += temp_2_3;
                temp_3_3 = M2C_FIELD(D_00646410, s32 *, 0x10) << 0xA;
                var_22 += temp_3_3;
                if ((var_16 >= 0x400) && (var_19 >= temp_3_3)) {
                    goto loop_10;
                }
                var_2 = var_22;
            }
        }
    }
    return var_2;
}
