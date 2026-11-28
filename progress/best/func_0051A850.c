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

f32 func_0028CE10();                 /* extern */
s64 func_004DE3E0();          /* extern */
extern M2C_UNK D_0057F6E8;
extern M2C_UNK D_0057F8C8;
extern M2C_UNK D_0057F908;
extern M2C_UNK D_0057F928;
extern M2C_UNK D_0057F968;
extern M2C_UNK D_0057FB68;

void func_0051A850(s32 arg0, s64 arg1, s32 arg2, s64 *arg3, s64 *arg4, s32 arg5, void *arg6, f32 fparg0) {
    f32 sp0;
    f32 sp4;
    f32 sp8;
    s32 temp_20;
    s32 temp_2_4;
    s32 var_17_2;
    s32 var_2;
    s32 var_4;
    s32 var_5;
    s64 *temp_5_2;
    s64 *var_7_2;
    s64 temp_16;
    s64 temp_18;
    s64 temp_19;
    s64 temp_2;
    s64 temp_2_2;
    s64 temp_2_3;
    s64 temp_2_5;
    s64 temp_3;
    s64 temp_3_2;
    s64 temp_4;
    s64 temp_5;
    s64 temp_6;
    s64 temp_6_3;
    s64 temp_6_4;
    s64 temp_6_5;
    s64 var_17;
    s64 var_17_3;
    s64 var_6;
    s64 var_6_2;
    u64 temp_3_3;
    u64 temp_6_2;
    u64 var_7;
    void *temp_9;

    var_17 = 1;
    temp_20 = arg5 - 8;
    temp_9 = arg0 - 8;
    temp_19 = M2C_FIELD(arg6, s64 *, 0x27F8);
    sp0 = fparg0 + 1.4680064e7f;
    *arg4 = (s64) ((s32) ((M2C_BITWISE(s32, sp0) << 0xA) + 0x80000000) >> 0xA);
    if (temp_19 > 0) {
        do {
            temp_3 = (s64) (var_17 << 0x20) >> 0x20;
            var_17 += 1;
            sp4 = (*(s32 *)((temp_3 * 4) + (arg2 - 4)) * 32768.0f) + 1.4680064e7f;
            *(s32 *)((temp_3 * 8) + temp_20) = (s64) ((s32) ((M2C_BITWISE(s32, sp4) << 0xA) + 0x80000000) >> 0xA);
        } while (temp_19 >= var_17);
    }
    temp_2 = M2C_FIELD(temp_9, s64 *, 8);
    temp_4 = M2C_FIELD(temp_9, s64 *, 0x10);
    if (temp_2 != 0) {
        var_2 = temp_2 * 2;
        if (temp_4 != 0) {
            *arg3 = *(&D_0057F6E8 + ((s64) (((arg1 * 8) - 8) << 0x20) >> 0x20));
        } else {
            goto block_7;
        }
    } else {
        var_2 = temp_2 * 2;
block_7:
        *arg3 = var_2 + temp_4;
    }
    temp_2_2 = *arg4;
    var_6 = 0x20;
    var_7 = 0x10;
    temp_2_3 = (temp_2_2 >= 0x400) ? 0x3FF : temp_2_2;
    *arg4 = temp_2_3;
    do {
        temp_6 = (*(s32 *)(((s64) (((var_6 * 8) - 8) << 0x20) >> 0x20) + &D_0057FB68) < temp_2_3) ? (var_6 - var_7) : var_6;
        temp_5 = temp_6 + var_7;
        temp_3_2 = (temp_6 * 8) - 8;
        var_7 = (u64) ((s64) (var_7 + (var_7 >> 0x3F)) >> 1);
        var_6 = (temp_2_3 < *(((s64) (temp_3_2 << 0x20) >> 0x20) + &D_0057FB68)) ? temp_5 : temp_6;
    } while ((s32) var_7 > 0);
    var_7_2 = temp_20 + 8;
    var_17_2 = 1;
    temp_6_2 = var_6 - (*(s32 *)(((s64) (((var_6 * 8) - 8) << 0x20) >> 0x20) + &D_0057FB68) < temp_2_3);
    *arg4 = 0x1F - ((s64) (temp_6_2 + (temp_6_2 >> 0x3F)) >> 1);
    do {
        var_6_2 = *var_7_2;
        var_5 = 0;
        if (var_6_2 < 0) {
            var_6_2 = 0 - var_6_2;
            var_5 = 1;
        }
        var_17_2 -= 1;
        temp_6_3 = (s64) ((var_6_2 >= 0) ? var_6_2 : (var_6_2 + 0x1FF)) >> 9;
        temp_6_4 = *(s32 *)((((s64) (((temp_6_3 >= 0x40) ? 0x3F : temp_6_3) << 0x20) >> 0x20) * 8) + &D_0057F968);
        *var_7_2 = (var_5 != 0) ? (0 - temp_6_4) : temp_6_4;
        var_7_2 += 8;
    } while (var_17_2 >= 0);
    var_17_3 = 3;
    if (temp_19 >= 3) {
        do {
            temp_18 = (s64) (var_17_3 << 0x20) >> 0x20;
            temp_16 = temp_19 - var_17_3;
            temp_5_2 = ((s64) (temp_16 << 0x23) >> 0x20) + &D_0057F8C8;
            temp_3_3 = *(s32 *)((temp_18 * 8) + temp_20);
            var_17_3 += 1;
            temp_6_5 = (s64) (temp_3_3 + (temp_3_3 >> 0x3F)) >> 1;
            sp8 = (func_0028CE10(temp_6_5 + *temp_5_2, temp_5_2, temp_6_5) * *(((s64) (temp_16 << 0x22) >> 0x20) + &D_0057F908)) + 1.4680064e7f;
            temp_2_4 = (s32) ((M2C_BITWISE(s32, sp8) << 0xA) + 0x80000000) >> 0xA;
            var_4 = 0x7F;
            if (temp_2_4 < 0x80) {
                var_4 = temp_2_4;
                if (var_4 < -0x7F) {
                    var_4 = -0x7F;
                }
            }
            temp_2_5 = func_004DE3E0(var_4, 2 << ((s64) ((*(((s64) (temp_16 << 0x23) >> 0x20) + &D_0057F928) - 1) << 0x20) >> 0x20), var_4, 2);
            *(s32 *)((temp_18 * 8) + temp_20) = ((((var_4 >= 0) ? 0 : -1) ^ -1) == 0) ? (temp_2_5 - 1) : temp_2_5;
        } while (temp_19 >= var_17_3);
    }
}
