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

s64 func_0028F090();                        /* extern */
s64 func_00516A40();                 /* extern */
extern M2C_UNK D_0057EDF0;

void func_00518088(s64 *arg0, s32 arg1, s64 *arg2, s64 *arg3) {
    s32 var_17;
    s32 var_17_3;
    s64 *var_16_3;
    s64 *var_17_2;
    s64 *var_5;
    s64 temp_17;
    s64 temp_18;
    s64 temp_18_2;
    s64 temp_19;
    s64 temp_20;
    s64 temp_2;
    s64 temp_2_2;
    s64 temp_2_3;
    s64 temp_4;
    s64 temp_4_2;
    s64 temp_5;
    s64 var_16;
    s64 var_16_2;
    s64 var_16_4;
    s64 var_18;
    s64 var_18_2;
    s64 var_19;
    s64 var_21;
    s64 var_3;
    s64 var_3_2;
    s64 var_4;
    s64 var_6;

    var_4 = 0;
    var_16 = 0;
    var_17 = 0;
    var_6 = 0;
    var_5 = arg0;
    do {
        var_3 = *var_5;
        if (var_3 < 0) {
            var_3 = 0 - var_3;
        }
        var_5 += 8;
        if (var_4 < var_3) {
            var_4 = var_3;
            var_16 = var_6;
        }
        var_17 += 1;
        var_6 += 1;
    } while (var_17 < 0x28);
    var_3_2 = 0;
    if (var_4 != 0) {
        var_3_2 = func_00516A40(var_4 << 0x10, var_5, var_6);
    }
    var_21 = 0;
    if (var_3_2 < 7) {
        var_21 = 6 - var_3_2;
    }
    temp_2 = (s64) (var_16 << 0x20) >> 0x20;
    var_16_2 = 0x28;
    var_19 = 0;
    var_17_2 = ((temp_2 * 8) + arg1) - 0x140;
    var_18 = 0x28;
    temp_20 = (s64) arg0[temp_2] >> ((s64) (var_21 << 0x20) >> 0x20);
    do {
        temp_5 = *var_17_2;
        var_17_2 -= 8;
        temp_2_2 = func_0028F090(temp_20, temp_5);
        if (var_19 < temp_2_2) {
            var_19 = temp_2_2;
            var_18 = var_16_2;
        }
        var_16_2 += 1;
    } while (var_16_2 < 0x79);
    *arg3 = var_18;
    var_18_2 = 0;
    var_16_3 = arg1 - (((s64) (var_18 << 0x20) >> 0x20) * 8);
    temp_19 = (s64) (var_19 * 2) >> ((s64) ((6 - var_21) << 0x20) >> 0x20);
    var_17_3 = 0x27;
    do {
        temp_4 = *var_16_3;
        var_16_3 += 8;
        var_17_3 -= 1;
        temp_4_2 = temp_4 >> 3;
        var_18_2 += func_0028F090(temp_4_2, temp_4_2);
    } while (var_17_3 >= 0);
    temp_18 = var_18_2 * 2;
    if (temp_19 <= 0) {
        *arg2 = 0;
        return;
    }
    if (temp_19 >= temp_18) {
        *arg2 = 3;
        return;
    }
    var_16_4 = 0;
    temp_2_3 = (s64) (func_00516A40(temp_18) << 0x20) >> 0x20;
    temp_18_2 = (s64) (temp_19 << temp_2_3) >> 0x10;
    temp_17 = (s64) (temp_18 << temp_2_3) >> 0x10;
loop_21:
    if (var_16_4 < 3) {
        if ((func_0028F090(temp_17, *(s32 *)((((s64) (var_16_4 << 0x20) >> 0x20) * 8) + &D_0057EDF0)) >> 0xF) < temp_18_2) {
            var_16_4 += 1;
            goto loop_21;
        }
    }
    *arg2 = var_16_4;
}
