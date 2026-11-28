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

M2C_UNK func_001593F8();        /* extern */
s32 func_0019FA20();               /* extern */
M2C_UNK func_001B19A0();            /* extern */
u32 func_004BDB00();                             /* extern */
extern void *D_0055F988;

void func_001B05B8(void *arg0, s32 arg1) {
    s32 sp0;
    s32 temp_16;
    s32 temp_17;
    s32 temp_20;
    s32 temp_3_2;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_5;
    s32 temp_5_2;
    s32 var_2;
    u32 temp_18;
    u32 temp_30;
    u32 var_16;
    u32 var_16_2;
    u32 var_18;
    void *temp_3;
    void *temp_4;
    void *temp_4_5;
    void *var_2_2;

    sp0 = arg1;
    temp_16 = arg1 * 0x24;
    temp_3 = temp_16 + M2C_FIELD(arg0, s32 *, 0x54);
    if (M2C_FIELD(temp_3, s32 *, 4) != 2) {
        var_18 = func_004BDB00(M2C_FIELD(temp_3, s32 *, 0xC));
        temp_30 = var_18;
loop_2:
        temp_5 = M2C_FIELD(arg0, s32 *, 0x34);
        temp_20 = *(s32 *)((var_18 * 4) + M2C_FIELD((temp_16 + M2C_FIELD(arg0, s32 *, 0x54)), s32 *, 0x10));
        temp_4 = (temp_20 * 0x50) + temp_5;
        temp_3_2 = M2C_FIELD(temp_4, s32 *, 0x14);
        switch (temp_3_2) {                         /* irregular */
        case 0:
            func_001B19A0(arg0, temp_20, temp_5);
            return;
        case 1:
            if (M2C_FIELD(temp_4, s32 *, 0x24) != 0) {
                var_16 = 0;
                if (M2C_FIELD(temp_4, s32 *, 0x10) != 0) {
                    temp_17 = temp_20 * 0x50;
loop_17:
                    var_16 += 1;
                    if (func_0019FA20(*(s32 *)((var_16 * 4) + M2C_FIELD((temp_17 + M2C_FIELD(arg0, s32 *, 0x34)), s32 *, 0x24)), 1, M2C_FIELD(arg0, s32 *, 0x34)) != 1) {
                        if (var_16 >= (u32) M2C_FIELD((temp_17 + M2C_FIELD(arg0, s32 *, 0x34)), u32 *, 0x10)) {
                            goto block_19;
                        }
                        goto loop_17;
                    }
                    var_2 = 1;
                } else {
                    goto block_19;
                }
            } else {
block_19:
                var_2 = 0;
            }
            if (var_2 != 0) {
            default:
                temp_18 = var_18 + 1;
                var_18 = (temp_18 >= (u32) M2C_FIELD((temp_16 + M2C_FIELD(arg0, s32 *, 0x54)), u32 *, 0xC)) ? 0U : temp_18;
                if (var_18 != temp_30) {
                    goto loop_2;
                }
                temp_5_2 = sp0 * 0x24;
                M2C_FIELD((temp_5_2 + M2C_FIELD(arg0, s32 *, 0x54)), s32 *, 4) = 2;
                M2C_FIELD((temp_5_2 + M2C_FIELD(arg0, s32 *, 0x54)), s32 *, 8) = 0;
                temp_4_2 = M2C_FIELD(arg0, s32 *, 0x54);
                var_16_2 = 0;
                if (M2C_FIELD((temp_5_2 + temp_4_2), s32 *, 0xC) != 0) {
                    var_2_2 = temp_5_2 + temp_4_2;
                    do {
                        temp_4_4 = *(s32 *)((var_16_2 * 4) + M2C_FIELD(var_2_2, s32 *, 0x10));
                        if (M2C_FIELD(((temp_4_4 * 0x50) + M2C_FIELD(arg0, s32 *, 0x34)), s32 *, 0x14) != 4) {
                            func_001593F8(arg0, temp_4_4, 1);
                        }
                        temp_4_3 = M2C_FIELD(arg0, s32 *, 0x54);
                        var_16_2 += 1;
                        var_2_2 = temp_5_2 + temp_4_3;
                    } while (var_16_2 < (u32) M2C_FIELD((temp_5_2 + temp_4_3), u32 *, 0xC));
                }
            } else {
                temp_4_5 = (temp_20 * 0x50) + M2C_FIELD(arg0, s32 *, 0x34);
                M2C_FIELD(temp_4_5, s32 *, 0x2C) = (s32) (M2C_FIELD(D_0055F988, s32 *, 0x14) + M2C_FIELD(temp_4_5, s32 *, 0x28));
                return;
            }
            break;
        }
    }
}
