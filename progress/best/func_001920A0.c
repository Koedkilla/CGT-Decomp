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

s32 func_00181698();                                /* extern */
s32 func_00181B88();                                /* extern */
s32 func_00181BA8();                                /* extern */
s32 func_0028DD88(u32, u32, u16, f32);              /* extern */
s32 func_002DC6F0(s32, u32, s32);                   /* extern */
extern f32 D_00552D28;
extern f32 D_00552D2C;
extern f32 D_00552D30;
extern f32 D_00552D34;
extern f32 D_00552D38;
extern f32 D_00552D3C;
extern f32 D_00552D40;
extern f32 D_00552D44;
extern s32 D_00552DC8;
extern u32 D_00552DF0;
extern M2C_UNK D_00552DF8;
extern u32 D_00552E28;
extern s32 D_0055FA0C;
extern s32 D_00833600;

f32 func_001920A0(void *arg0) {
    M2C_UNK *var_3;
    f32 temp_f0;
    f32 temp_f1;
    f32 var_3_2;
    f32 var_f12;
    f32 var_f1;
    f32 var_f1_2;
    f32 var_f1_3;
    f32 var_f20;
    f32 var_f21;
    s32 temp_18;
    s32 temp_18_2;
    s32 temp_18_3;
    s32 temp_18_4;
    s32 temp_18_5;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_6_2;
    u16 temp_2;
    u16 temp_3;
    u16 temp_4;
    u16 temp_6;
    u16 var_5;
    u32 var_4;
    u32 var_5_2;
    u32 var_5_3;

    var_5 = M2C_FIELD(arg0, u16 *, 0x10);
    temp_6 = M2C_FIELD(arg0, u16 *, 0x20);
    temp_3 = M2C_FIELD(arg0, u16 *, 2);
    temp_18 = M2C_FIELD(arg0, s16 *, 0xC) + M2C_FIELD(arg0, s16 *, 0xE) + M2C_FIELD(arg0, u16 *, 0x14) + var_5 + temp_6;
    if (temp_3 != 0) {
        var_f1 = (f32) M2C_FIELD(arg0, u16 *, 4) / (f32) temp_3;
    } else {
        var_f1 = 0.0f;
    }
    var_4 = 0;
    var_f12 = 0.0f;
    if (D_00552E28 != 0) {
        var_5 = (u16) D_00552E28;
        var_3 = &D_00552DF8;
        do {
            if (M2C_FIELD(var_3, f32 *, 0) < (var_f1 * 100.0f)) {
                var_f12 = M2C_FIELD(var_3, f32 *, 4);
            }
            var_4 += 1;
            var_3 += 8;
        } while (var_4 < var_5);
    }
    temp_18_2 = temp_18 + func_0028DD88(var_4, (u32) var_5, temp_6, var_f12);
    if (M2C_FIELD(arg0, u16 *, 0) == 0) {
        var_3_2 = 0.0f;
    } else {
        var_3_2 = D_00552D44;
    }
    temp_2 = M2C_FIELD(arg0, u16 *, 0x1C);
    if ((s32) temp_2 >= 0) {
        var_f1_2 = (f32) temp_2;
    } else {
        var_f1_2 = 2.0f * (f32) ((temp_2 & 1) | (temp_2 >> 1));
    }
    temp_4 = M2C_FIELD(arg0, u16 *, 0x1A);
    if ((s32) temp_4 >= 0) {
        var_f1_3 = (f32) temp_4;
    } else {
        var_f1_3 = 2.0f * (f32) ((temp_4 & 1) | (temp_4 >> 1));
    }
    temp_6_2 = M2C_FIELD(arg0, s32 *, 0x24);
    temp_18_3 = temp_18_2 + M2C_BITWISE(s32, var_3_2) + M2C_BITWISE(s32, var_f1_2) + M2C_ERROR(/* Read from unset register $f2 */);
    M2C_FIELD(arg0, s32 *, 0x2C) = temp_18_3;
    var_5_2 = 0;
    if (temp_6_2 < D_00833600) {

    } else {
        var_5_2 = 1;
loop_21:
        if (var_5_2 < 0xAU) {
            temp_4_2 = var_5_2 * 4;
            var_5_2 += 1;
            if (temp_6_2 < (&D_00833600)[var_5_2]) {

            } else {
                goto loop_21;
            }
        }
    }
    temp_18_4 = temp_18_3 + M2C_BITWISE(s32, (var_f1_3 * D_00552D28));
    temp_18_5 = (temp_18_4 <= -1) ? 0 : temp_18_4;
    M2C_FIELD(arg0, s32 *, 0x30) = temp_18_5;
    temp_2_2 = func_002DC6F0(D_0055FA0C, var_5_2, temp_6_2);
    switch (temp_2_2) {                             /* irregular */
    case 1:
        var_f20 = D_00552D30;
        break;
    case 2:
        var_f20 = D_00552D34;
        break;
    case 3:
        var_f20 = D_00552D38;
        break;
    default:
        var_f20 = D_00552D2C;
        break;
    }
    temp_2_3 = func_00181698();
    var_f21 = 0.0f;
    if (temp_2_3 == 1) {
        if (func_00181B88() == temp_2_3) {
            var_f21 = D_00552D3C;
        }
        if (func_00181BA8() == 0) {
            var_f21 += D_00552D40;
        }
    }
    temp_f1 = var_f20 * var_f21;
    temp_4_3 = M2C_FIELD(arg0, s32 *, 0x30);
    temp_f0 = (f32) temp_4_3 * (var_f20 + temp_f1);
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (temp_18_5 + (M2C_BITWISE(s32, temp_f1) - temp_4_3));
    M2C_FIELD(arg0, u32 *, 0x40) = (u32) (D_00552DF0 - 1);
    var_5_3 = 0;
    if (D_00552DF0 != 0) {
        if (temp_4_3 >= D_00552DC8) {
            M2C_FIELD(arg0, u32 *, 0x40) = 0U;
            return temp_f0;
        }
loop_43:
        var_5_3 += 1;
        if (var_5_3 < (u32) D_00552DF0) {
            if (M2C_FIELD(arg0, s32 *, 0x30) >= (&D_00552DC8)[var_5_3]) {
                M2C_FIELD(arg0, u32 *, 0x40) = var_5_3;
            } else {
                goto loop_43;
            }
        }
        /* Duplicate return node #46. Try simplifying control flow for better match */
        return temp_f0;
    }
    return temp_f0;
}
