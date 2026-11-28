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

M2C_UNK func_0018C970(); /* extern */
M2C_UNK func_0018CAF0(); /* extern */
M2C_UNK func_0018CEB8(); /* extern */
M2C_UNK func_0018D2E0(); /* extern */
M2C_UNK func_0018D768(); /* extern */

void func_0018C590(void *arg0) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 temp_17;
    s32 temp_18;
    s32 temp_23;
    s32 temp_23_2;
    s32 temp_23_3;
    s32 temp_30;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_4;
    s32 temp_5;
    s32 temp_6;
    s32 temp_6_2;
    s32 temp_6_3;
    s32 temp_6_4;
    s32 temp_7;
    s32 temp_7_2;
    s32 temp_7_3;
    s32 temp_7_4;
    s32 temp_8;
    s32 temp_8_2;
    s32 temp_8_3;
    s32 temp_8_4;
    s32 temp_8_5;
    s32 temp_9;
    s32 temp_lo;
    s32 temp_lo_2;
    s32 var_17;
    s32 var_19;
    s32 var_20;
    s32 var_21;
    void *temp_11;
    void *temp_11_2;
    void *temp_11_3;
    void *temp_11_4;
    void *temp_22;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_4_3;
    void *temp_4_5;
    void *temp_4_6;
    void *temp_4_7;
    void *temp_5_2;
    void *temp_5_3;
    void *temp_5_4;
    void *temp_5_5;

    temp_22 = arg0 + 0x910;
    var_19 = M2C_FIELD(temp_22, s32 *, 0x55A0);
    var_21 = M2C_FIELD(temp_22, s32 *, 0x55A4);
    temp_4 = M2C_FIELD(arg0, s32 *, 0x5D4);
    temp_8 = (var_19 + var_21) * 2;
    temp_23 = M2C_FIELD(arg0, s32 *, 0x5AC);
    temp_30 = M2C_FIELD(arg0, s32 *, 0x5B0);
    temp_18 = M2C_FIELD(temp_22, s32 *, 0x55C0);
    sp10 = M2C_FIELD(arg0, s32 *, 0x5A0) + temp_4;
    var_17 = M2C_FIELD(temp_22, s32 *, 0x55A8);
    sp14 = M2C_FIELD(arg0, s32 *, 0x5A4) + temp_4;
    var_20 = M2C_FIELD(temp_22, s32 *, 0x55AC);
    if (temp_23 < temp_8) {
        temp_lo = (s32) (var_21 * temp_23) / (s32) ((var_19 + var_21) * 2);
        var_19 = (s32) (var_19 * temp_23) / temp_8;
        var_21 = temp_lo;
    }
    temp_9 = (var_17 + var_20) * 2;
    if (temp_30 < temp_9) {
        temp_lo_2 = (s32) (var_20 * temp_30) / (s32) ((var_17 + var_20) * 2);
        var_17 = (s32) (var_17 * temp_30) / temp_9;
        var_20 = temp_lo_2;
    }
    temp_4_2 = var_19 * 2;
    temp_5 = var_17 * 2;
    sp18 = temp_4_2;
    sp1C = temp_5;
    temp_6 = sp10 + temp_4_2;
    temp_2 = temp_22 + ((M2C_FIELD(arg0, s32 *, 0x4EC) * 0x740) + 0x1180);
    temp_8_2 = M2C_FIELD(arg0, s32 *, 0x5EC0);
    temp_7 = sp14 + temp_5;
    temp_5_2 = temp_2 + 0x4F0;
    temp_11 = temp_2 + 0x30;
    temp_4_3 = temp_2 + 0x290;
    switch (temp_8_2) {                             /* switch 1; irregular */
    case 0:                                         /* switch 1 */
        func_0018CAF0(arg0, 0, temp_6, temp_7, var_19, var_17, temp_18, temp_11, temp_5_2);
        break;
    case 3:                                         /* switch 1 */
        func_0018D768(arg0, 0, temp_6, temp_7, var_19, var_17, temp_18, temp_11, temp_5_2);
        break;
    case 1:                                         /* switch 1 */
        func_0018CEB8(arg0, 0, temp_6, temp_7, var_19, var_17, temp_18, temp_11, temp_4_3, temp_5_2);
        break;
    case 2:                                         /* switch 1 */
        func_0018D2E0(arg0, 0, temp_6, temp_7, var_19, var_17, temp_18, temp_11, temp_4_3, temp_5_2);
        break;
    }
    temp_4_4 = var_21 * 2;
    sp24 = temp_4_4;
    temp_23_2 = sp10 + temp_23;
    temp_6_2 = temp_23_2 - temp_4_4;
    sp20 = temp_23_2;
    temp_7_2 = sp14 + sp1C;
    temp_2_2 = temp_22 + ((M2C_FIELD(arg0, s32 *, 0x4EC) * 0x740) + 0x2000);
    temp_8_3 = M2C_FIELD(arg0, s32 *, 0x5EC4);
    temp_5_3 = temp_2_2 + 0x4F0;
    temp_11_2 = temp_2_2 + 0x30;
    temp_4_5 = temp_2_2 + 0x290;
    switch (temp_8_3) {                             /* switch 2; irregular */
    case 0:                                         /* switch 2 */
        func_0018CAF0(arg0, 1, temp_6_2, temp_7_2, var_21, var_17, temp_18, temp_11_2, temp_5_3);
        break;
    case 3:                                         /* switch 2 */
        func_0018D768(arg0, 1, temp_6_2, temp_7_2, var_21, var_17, temp_18, temp_11_2, temp_5_3);
        break;
    case 1:                                         /* switch 2 */
        func_0018CEB8(arg0, 1, temp_6_2, temp_7_2, var_21, var_17, temp_18, temp_11_2, temp_4_5, temp_5_3);
        break;
    case 2:                                         /* switch 2 */
        func_0018D2E0(arg0, 1, temp_6_2, temp_7_2, var_21, var_17, temp_18, temp_11_2, temp_4_5, temp_5_3);
        break;
    }
    temp_17 = var_20 * 2;
    temp_23_3 = sp14 + temp_30;
    temp_8_4 = M2C_FIELD(arg0, s32 *, 0x5EC8);
    temp_7_3 = temp_23_3 - temp_17;
    temp_6_3 = sp10 + sp18;
    temp_2_3 = temp_22 + ((M2C_FIELD(arg0, s32 *, 0x4EC) * 0x740) + 0x2E80);
    temp_5_4 = temp_2_3 + 0x4F0;
    temp_11_3 = temp_2_3 + 0x30;
    temp_4_6 = temp_2_3 + 0x290;
    switch (temp_8_4) {                             /* switch 3; irregular */
    case 0:                                         /* switch 3 */
        func_0018CAF0(arg0, 2, temp_6_3, temp_7_3, var_19, var_20, temp_18, temp_11_3, temp_5_4);
    default:                                        /* switch 3 */
block_49:
        temp_7_4 = temp_23_3 - temp_17;
        temp_8_5 = M2C_FIELD(arg0, s32 *, 0x5ECC);
        temp_6_4 = sp20 - sp24;
        temp_2_4 = temp_22 + ((M2C_FIELD(arg0, s32 *, 0x4EC) * 0x740) + 0x3D00);
        temp_5_5 = temp_2_4 + 0x4F0;
        temp_11_4 = temp_2_4 + 0x30;
        temp_4_7 = temp_2_4 + 0x290;
        switch (temp_8_5) {                         /* switch 4; irregular */
        case 0:                                     /* switch 4 */
            func_0018CAF0(arg0, 3, temp_6_4, temp_7_4, var_21, var_20, temp_18, temp_11_4, temp_4_7, temp_5_5);
            break;
        case 1:                                     /* switch 4 */
            func_0018CEB8(arg0, 3, temp_6_4, temp_7_4, var_21, var_20, temp_18, temp_11_4, temp_4_7, temp_5_5);
            break;
        case 2:                                     /* switch 4 */
            func_0018D2E0(arg0, 3, temp_6_4, temp_7_4, var_21, var_20, temp_18, temp_11_4, temp_4_7, temp_5_5);
            break;
        case 3:                                     /* switch 4 */
            func_0018D768(arg0, 3, temp_6_4, temp_7_4, var_21, var_20, temp_18, temp_11_4, temp_4_7, temp_5_5);
            break;
        }
        return;
    case 3:                                         /* switch 3 */
        func_0018D768(arg0, 2, temp_6_3, temp_7_3, var_19, var_20, temp_18, temp_11_3, temp_5_4);
        goto block_49;
    case 1:                                         /* switch 3 */
        func_0018CEB8(arg0, 2, temp_6_3, temp_7_3, var_19, var_20, temp_18, temp_11_3, temp_4_6, temp_5_4);
        goto block_49;
    case 2:                                         /* switch 3 */
        func_0018C970(temp_4_6, temp_5_4, temp_6_3, temp_7_3, temp_8_4);
        return;
    }
}
