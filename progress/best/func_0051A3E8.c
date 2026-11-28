/* machine draft (m2c), tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
/* M2C_S128: m2c spells 128-bit loads/stores (lq/sq) as s128; without a 128-bit type those drafts never compile */
#if defined(__GNUC__) && defined(__mips__)
typedef int s128 __attribute__((mode(TI)));
typedef unsigned int u128 __attribute__((mode(TI)));
#else
typedef struct { long long lo, hi; } s128;
typedef struct { unsigned long long lo, hi; } u128;
#endif
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

f32 func_0028CE10();                             /* extern */
s64 func_0028F090();              /* extern */
extern M2C_UNK D_0057EE10;
extern M2C_UNK D_0057F210;
extern M2C_UNK D_0057F410;
extern M2C_UNK D_0057F510;
extern M2C_UNK D_0057F530;
extern M2C_UNK D_0057F570;
extern s64 D_0057F5B0;

void func_0051A3E8(s64 arg0, s32 arg1, s32 arg2, s32 arg3, s64 *arg4, f32 *arg5, s32 arg6, void *arg7) {
    f32 *sp0;
    s32 sp4;
    f32 temp_f1;
    f32 temp_f20;
    s32 temp_21;
    s32 var_16_2;
    s32 var_18;
    s32 var_2;
    s32 var_7;
    s64 *temp_17;
    s64 *var_16;
    s64 *var_17;
    s64 temp_16;
    s64 temp_16_2;
    s64 temp_22;
    s64 temp_3;
    s64 temp_3_2;
    s64 temp_3_3;
    s64 temp_4;
    s64 temp_6;
    s64 temp_6_2;
    s64 var_18_2;
    s64 var_18_3;
    s64 var_20;
    s64 var_6;
    void *temp_13;

    temp_13 = (arg3 != 0) ? (arg3 - 8) : NULL;
    temp_21 = (arg2 != 0) ? (arg2 - 8) : 0;
    sp4 = (arg6 == 0) ? 0 : (arg6 - 4);
    temp_3 = *(&D_0057EE10 + (((s64) (arg0 << 0x20) >> 0x20) * 8));
    M2C_FIELD(temp_13, s64 *, 0x10) = 1;
    sp0 = arg5;
    M2C_FIELD(temp_13, s64 *, 8) = 1;
    if (arg0 < 2) {
        M2C_FIELD(temp_13, s64 *, 8) = 0;
    }
    if ((arg0 == 0) || (var_2 = temp_3 < 5, (arg0 == 2))) {
        M2C_FIELD(temp_13, s64 *, 0x10) = 0;
        var_2 = temp_3 < 5;
    }
    *arg4 = temp_3;
    if (var_2 != 0) {
        *arg4 = M2C_FIELD(arg7, s64 *, 0);
    }
    temp_3_2 = M2C_FIELD(temp_13, s64 *, 8);
    if ((temp_3_2 == 1) && (M2C_FIELD(temp_13, s64 *, 0x10) == temp_3_2)) {
        M2C_FIELD(arg7, s64 *, 0) = (s64) *arg4;
    }
    if (M2C_FIELD(temp_13, s64 *, 8) != M2C_FIELD(temp_13, s64 *, 0x10)) {
        *arg4 = M2C_FIELD(arg7, s64 *, 0);
    }
    temp_22 = *(&D_0057F210 + ((s64) ((0x1F - arg1) << 0x24) >> 0x20));
    var_17 = &D_0057F5B0;
    var_16 = temp_21 + 8;
    var_18 = 1;
    do {
        var_6 = *var_16;
        var_7 = 0;
        if (var_6 < 0) {
            temp_6 = 0 - var_6;
            var_7 = 1;
            var_6 = (temp_6 >= 0x10) ? 0 : temp_6;
        }
        temp_3_3 = *var_17;
        var_17 += 8;
        var_18 -= 1;
        temp_6_2 = *(((s64) (var_6 << 0x24) >> 0x20) + &D_0057F410);
        *var_16 = func_0028F090((var_7 == 0) ? temp_6_2 : (0 - temp_6_2), 2 << ((s64) (((0xF - temp_3_3) - 1) << 0x20) >> 0x20), temp_6_2, var_7);
        var_16 += 8;
    } while (var_18 >= 0);
    var_18_2 = 3;
    if (M2C_FIELD(arg7, s64 *, 0xCB8) >= 3) {
        var_20 = 0;
        var_16_2 = 3 * 8;
        do {
            temp_17 = (((s64) (var_18_2 << 0x20) >> 0x20) * 8) + temp_21;
            temp_16 = (s64) ((var_16_2 - 0x18) << 0x20) >> 0x20;
            temp_4 = *temp_17;
            var_18_2 += 1;
            temp_f1 = *(((s64) (var_20 << 0x20) >> 0x20) + &D_0057F510);
            var_20 += 4;
            temp_f20 = func_0028CE10(func_0028F090(temp_4, 2 << ((s64) (((0xF - *(((s64) ((var_16_2 - 8) << 0x20) >> 0x20) + &D_0057F5B0)) - 1) << 0x20) >> 0x20)) + *(temp_16 + &D_0057F570)) * temp_f1;
            *temp_17 = M2C_BITWISE(s64, func_0028CE10(*(temp_16 + &D_0057F530)));
            var_16_2 = var_18_2 * 8;
        } while (M2C_FIELD(arg7, s64 *, 0xCB8) >= var_18_2);
    }
    var_18_3 = 1;
    *sp0 = func_0028CE10(temp_22);
    if (M2C_FIELD(arg7, s64 *, 0xCB8) > 0) {
        do {
            temp_16_2 = (s64) (var_18_3 << 0x20) >> 0x20;
            var_18_3 += 1;
            *(s32 *)((temp_16_2 * 4) + sp4) = func_0028CE10(*(s32 *)((temp_16_2 * 8) + temp_21)) * 0.000061035156f;
        } while (M2C_FIELD(arg7, s64 *, 0xCB8) >= var_18_3);
    }
}
