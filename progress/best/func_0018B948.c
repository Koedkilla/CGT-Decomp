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

M2C_UNK func_0018BBC0();          /* extern */
M2C_UNK func_0018BE48(); /* extern */
M2C_UNK func_0018BF40(); /* extern */
M2C_UNK func_0018C0D0(); /* extern */
M2C_UNK func_0018C330(); /* extern */

void func_0018B948(void *arg0) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 temp_17;
    s32 temp_22;
    s32 temp_22_2;
    s32 temp_22_3;
    s32 temp_23;
    s32 temp_30;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_4_5;
    s32 temp_6;
    s32 temp_6_2;
    s32 temp_6_3;
    s32 temp_6_4;
    s32 temp_7;
    s32 temp_7_2;
    s32 temp_7_3;
    s32 temp_7_4;
    s32 temp_8;
    s32 temp_9;
    s32 temp_lo;
    s32 temp_lo_2;
    s32 var_17;
    s32 var_18;
    s32 var_19;
    s32 var_20;
    void *temp_10;
    void *temp_10_2;
    void *temp_10_3;
    void *temp_10_4;
    void *temp_21;

    temp_21 = arg0 + 0x910;
    var_18 = M2C_FIELD(temp_21, s32 *, 0x55A0);
    var_20 = M2C_FIELD(temp_21, s32 *, 0x55A4);
    temp_4 = M2C_FIELD(arg0, s32 *, 0x5D4);
    temp_8 = (var_18 + var_20) * 2;
    temp_22 = M2C_FIELD(arg0, s32 *, 0x5AC);
    temp_23 = M2C_FIELD(arg0, s32 *, 0x5B0);
    sp0 = M2C_FIELD(arg0, s32 *, 0x5A0) + temp_4;
    temp_30 = M2C_FIELD(arg0, s32 *, 0x5A4) + temp_4;
    var_17 = M2C_FIELD(temp_21, s32 *, 0x55A8);
    var_19 = M2C_FIELD(temp_21, s32 *, 0x55AC);
    if (temp_22 < temp_8) {
        temp_lo = (s32) (var_20 * temp_22) / (s32) ((var_18 + var_20) * 2);
        var_18 = (s32) (var_18 * temp_22) / temp_8;
        var_20 = temp_lo;
    }
    temp_9 = (var_17 + var_19) * 2;
    if (temp_23 < temp_9) {
        temp_lo_2 = (s32) (var_19 * temp_23) / (s32) ((var_17 + var_19) * 2);
        var_17 = (s32) (var_17 * temp_23) / temp_9;
        var_19 = temp_lo_2;
    }
    sp4 = var_18 * 2;
    sp8 = var_17 * 2;
    temp_6 = sp0 + sp4;
    temp_4_2 = M2C_FIELD(arg0, s32 *, 0x5EC0);
    temp_7 = temp_30 + sp8;
    temp_10 = (M2C_FIELD(arg0, s32 *, 0x4EC) * 0x8C0) + temp_21 + 0x250;
    switch (temp_4_2) {                             /* switch 1; irregular */
    case 0:                                         /* switch 1 */
        func_0018BE48(arg0, 0, temp_6, temp_7, var_18, var_17, temp_10);
        break;
    case 1:                                         /* switch 1 */
        func_0018BF40(arg0, 0, temp_6, temp_7, var_18, var_17, temp_10);
        break;
    case 2:                                         /* switch 1 */
        func_0018C0D0(arg0, 0, temp_6, temp_7, var_18, var_17, temp_10);
        break;
    case 3:                                         /* switch 1 */
        func_0018C330(arg0, 0, temp_6, temp_7, var_18, var_17, temp_10);
        break;
    }
    temp_22_2 = sp0 + temp_22;
    sp10 = var_20 * 2;
    spC = temp_22_2;
    temp_6_2 = temp_22_2 - sp10;
    temp_7_2 = temp_30 + sp8;
    temp_4_3 = M2C_FIELD(arg0, s32 *, 0x5EC4);
    temp_10_2 = (M2C_FIELD(arg0, s32 *, 0x4EC) * 0x8C0) + temp_21 + 0x3F0;
    switch (temp_4_3) {                             /* switch 2; irregular */
    case 0:                                         /* switch 2 */
        func_0018BE48(arg0, 1, temp_6_2, temp_7_2, var_20, var_17, temp_10_2);
    default:                                        /* switch 2 */
block_27:
        temp_22_3 = temp_30 + temp_23;
        temp_17 = var_19 * 2;
        temp_6_3 = sp0 + sp4;
        temp_7_3 = temp_22_3 - temp_17;
        temp_4_4 = M2C_FIELD(arg0, s32 *, 0x5EC8);
        temp_10_3 = (M2C_FIELD(arg0, s32 *, 0x4EC) * 0x8C0) + temp_21 + 0x590;
        switch (temp_4_4) {                         /* switch 3; irregular */
        case 0:                                     /* switch 3 */
            func_0018BE48(arg0, 2, temp_6_3, temp_7_3, var_18, var_19, temp_10_3);
            break;
        case 1:                                     /* switch 3 */
            func_0018BF40(arg0, 2, temp_6_3, temp_7_3, var_18, var_19, temp_10_3);
            break;
        case 2:                                     /* switch 3 */
            func_0018C0D0(arg0, 2, temp_6_3, temp_7_3, var_18, var_19, temp_10_3);
            break;
        case 3:                                     /* switch 3 */
            func_0018C330(arg0, 2, temp_6_3, temp_7_3, var_18, var_19, temp_10_3);
            break;
        }
        temp_6_4 = spC - sp10;
        temp_4_5 = M2C_FIELD(arg0, s32 *, 0x5ECC);
        temp_7_4 = temp_22_3 - temp_17;
        temp_10_4 = (M2C_FIELD(arg0, s32 *, 0x4EC) * 0x8C0) + temp_21 + 0x730;
        switch (temp_4_5) {                         /* switch 4; irregular */
        case 0:                                     /* switch 4 */
            func_0018BE48(arg0, 3, temp_6_4, temp_7_4, var_20, var_19, temp_10_4);
            return;
        case 1:                                     /* switch 4 */
            func_0018BF40(arg0, 3, temp_6_4, temp_7_4, var_20, var_19, temp_10_4);
            return;
        case 2:                                     /* switch 4 */
            func_0018C0D0(arg0, 3, temp_6_4, temp_7_4, var_20, var_19, temp_10_4);
            return;
        case 3:                                     /* switch 4 */
            func_0018C330(arg0, 3, temp_6_4, temp_7_4, var_20, var_19, temp_10_4);
            return;
        }
        break;
    case 1:                                         /* switch 2 */
        func_0018BF40(arg0, 1, temp_6_2, temp_7_2, var_20, var_17, temp_10_2);
        goto block_27;
    case 3:                                         /* switch 2 */
        func_0018C330(arg0, 1, temp_6_2, temp_7_2, var_20, var_17, temp_10_2);
        goto block_27;
    case 2:                                         /* switch 2 */
        func_0018BBC0(temp_4_3, sp8, temp_6_2, temp_7_2);
        return;
    }
}
