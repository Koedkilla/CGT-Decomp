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

M2C_UNK func_0016BE80(); /* extern */
M2C_UNK func_0018A238();                         /* extern */
M2C_UNK func_0018A288();                            /* extern */
M2C_UNK func_0018CAF0(); /* extern */
M2C_UNK func_0018CEB8(); /* extern */
M2C_UNK func_0018D2E0(); /* extern */
M2C_UNK func_0018D768(); /* extern */

void func_00189770(void *arg0) {
    M2C_UNK sp10;
    M2C_UNK sp250;
    M2C_UNK sp490;
    void *sp6D0;
    s32 sp6D4;
    s32 sp6D8;
    s32 sp6DC;
    s32 sp6E0;
    s32 sp6E4;
    s32 sp6E8;
    s32 sp6EC;
    void *sp6F0;
    M2C_UNK *sp6F4;
    s32 sp6F8;
    M2C_UNK *sp6FC;
    s32 sp700;
    M2C_UNK *sp704;
    M2C_UNK *sp708;
    s32 sp70C;
    s32 sp710;
    M2C_UNK *sp714;
    M2C_UNK *sp718;
    M2C_UNK *sp71C;
    s32 temp_11;
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_16_3;
    s32 temp_16_4;
    s32 temp_18;
    s32 temp_18_3;
    s32 temp_18_5;
    s32 temp_18_7;
    s32 temp_2_2;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_3_3;
    s32 temp_3_4;
    s32 temp_3_5;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_6;
    s32 temp_6_2;
    s32 temp_6_3;
    s32 temp_7;
    s32 temp_7_2;
    s32 temp_7_5;
    s32 temp_7_7;
    s32 temp_8;
    s32 temp_9;
    s32 temp_lo;
    s32 var_17;
    u16 temp_10;
    u16 temp_10_2;
    u16 temp_10_3;
    u16 temp_10_4;
    u16 temp_10_5;
    u16 temp_10_6;
    u16 temp_10_7;
    u32 var_23;
    u32 var_23_2;
    u32 var_23_3;
    u8 temp_2_6;
    u8 temp_2_8;
    void *temp_18_2;
    void *temp_18_4;
    void *temp_18_6;
    void *temp_20;
    void *temp_21;
    void *temp_22;
    void *temp_2;
    void *temp_2_10;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_7;
    void *temp_2_9;
    void *temp_7_3;
    void *temp_7_4;
    void *temp_7_6;
    void *temp_7_8;
    void *var_20;
    void *var_20_2;
    void *var_20_3;
    void *var_21;
    void *var_21_2;
    void *var_21_3;
    void *var_22;
    void *var_22_2;
    void *var_22_3;

    temp_2 = arg0 + 0x910;
    sp6D0 = temp_2;
    sp6D4 = M2C_FIELD(arg0, s32 *, 0x5AC);
    sp6EC = arg0 + 0x5EA0;
    sp6D8 = M2C_FIELD(arg0, s32 *, 0x5B0);
    sp6DC = M2C_FIELD(temp_2, s32 *, 0x55C0);
    temp_2_2 = M2C_FIELD(temp_2, s32 *, 0x55A0);
    temp_11 = M2C_FIELD(arg0, s32 *, 0x5EC0);
    sp6E0 = temp_2_2;
    temp_3 = M2C_FIELD(sp6D0, s32 *, 0x55A4);
    sp6E4 = temp_3;
    temp_8 = (temp_2_2 + temp_3) * 2;
    temp_7 = M2C_FIELD(sp6D0, s32 *, 0x55AC);
    var_17 = M2C_FIELD(sp6D0, s32 *, 0x55A8);
    sp6E8 = temp_7;
    if (sp6D4 < temp_8) {
        sp6E0 = (s32) (temp_2_2 * sp6D4) / temp_8;
        sp6E4 = (s32) (sp6E4 * sp6D4) / (s32) ((temp_2_2 + sp6E4) * 2);
    }
    temp_9 = (var_17 + temp_7) * 2;
    temp_6 = sp6E0 * 2;
    if (sp6D8 < temp_9) {
        temp_lo = (s32) (sp6E8 * sp6D8) / (s32) ((var_17 + sp6E8) * 2);
        var_17 = (s32) (var_17 * sp6D8) / temp_9;
        sp6E8 = temp_lo;
    }
    temp_7_2 = var_17 * 2;
    sp710 = temp_6;
    sp70C = temp_7_2;
    switch (temp_11) {                              /* switch 1; irregular */
    case 0:                                         /* switch 1 */
        func_0018CAF0(arg0, 0, temp_6, temp_7_2, sp6E0, var_17, sp6DC, &sp10, &sp250);
        break;
    case 3:                                         /* switch 1 */
        func_0018D768(arg0, 0, temp_6, temp_7_2, sp6E0, var_17, sp6DC, &sp10, &sp250);
        break;
    case 1:                                         /* switch 1 */
        func_0018CEB8(arg0, 0, temp_6, temp_7_2, sp6E0, var_17, sp6DC, &sp10, &sp250, &sp490);
        break;
    case 2:                                         /* switch 1 */
        func_0018D2E0(arg0, 0, temp_6, temp_7_2, sp6E0, var_17, sp6DC, &sp10, &sp250, &sp490);
        break;
    }
    var_23 = 0;
    temp_2_3 = sp6D0 + ((M2C_FIELD(arg0, s32 *, 0x4EC) * 0x740) + 0x1180);
    var_22 = temp_2_3 + 0x4F0;
    var_21 = temp_2_3 + 0x30;
    var_20 = temp_2_3 + 0x290;
    do {
        temp_18 = var_23 << 5;
        sp708 = &sp10;
        temp_2_4 = &sp10 + temp_18;
        sp6F0 = arg0 + 0x5C0;
        func_0016BE80(sp6D4, sp6D8, sp6F0, M2C_FIELD(temp_2_4, u16 *, 0x10) - M2C_FIELD(arg0, s32 *, 0x4DC), ((s64) ((s64) M2C_FIELD(temp_2_4, u16 *, 0x12) << 0x20) >> 0x20) - M2C_FIELD(arg0, s32 *, 0x4E0), var_21);
        sp6F4 = &sp250;
        temp_16 = var_23 - (((s32) (var_23 + (var_23 >> 0x1F)) >> 1) * 2);
        temp_7_3 = &sp250 + temp_18;
        temp_3_2 = M2C_FIELD(arg0, s32 *, 0x618) * M2C_FIELD((sp6EC + (temp_16 * 4)), u8 *, 3);
        temp_10 = M2C_FIELD(temp_7_3, u16 *, 0x10);
        var_23 += 1;
        M2C_FIELD(var_21, s8 *, 3) = (s8) (temp_3_2 / 255);
        var_21 += 0x20;
        func_0016BE80(sp6D4, sp6D8, sp6F0, temp_10 - M2C_FIELD(arg0, s32 *, 0x4DC), ((s64) ((s64) M2C_FIELD(temp_7_3, u16 *, 0x12) << 0x20) >> 0x20) - M2C_FIELD(arg0, s32 *, 0x4E0), var_20, temp_10);
        temp_18_2 = &sp490 + temp_18;
        temp_10_2 = M2C_FIELD(temp_18_2, u16 *, 0x10);
        M2C_FIELD(var_20, s8 *, 3) = (s8) ((s32) (M2C_FIELD(arg0, s32 *, 0x618) * M2C_FIELD((sp6EC + ((temp_16 + 1) * 4)), u8 *, 3)) / 255);
        var_20 += 0x20;
        func_0016BE80(sp6D4, sp6D8, sp6F0, temp_10_2 - M2C_FIELD(arg0, s32 *, 0x4DC), ((s64) ((s64) M2C_FIELD(temp_18_2, u16 *, 0x12) << 0x20) >> 0x20) - M2C_FIELD(arg0, s32 *, 0x4E0), var_22, temp_10_2);
        M2C_FIELD(var_22, s8 *, 3) = (s8) ((s32) (M2C_FIELD(arg0, s32 *, 0x618) * M2C_FIELD((sp6EC + ((temp_16 + 2) * 4)), u8 *, 3)) / 255);
        var_22 += 0x20;
    } while (var_23 < 0x12U);
    temp_4 = sp6E4 * 2;
    sp6F8 = temp_4;
    temp_3_3 = M2C_FIELD(arg0, s32 *, 0x5EC4);
    temp_6_2 = sp6D4 - temp_4;
    switch (temp_3_3) {                             /* switch 2; irregular */
    case 0:                                         /* switch 2 */
        func_0018CAF0(arg0, 1, temp_6_2, sp70C, sp6E4, var_17, sp6DC, sp708, sp6F4, &sp490);
        break;
    case 1:                                         /* switch 2 */
        func_0018CEB8(arg0, 1, temp_6_2, sp70C, sp6E4, var_17, sp6DC, sp708, sp6F4, &sp490);
        break;
    case 2:                                         /* switch 2 */
        func_0018D2E0(arg0, 1, temp_6_2, sp70C, sp6E4, var_17, sp6DC, sp708, sp6F4, &sp490);
        break;
    case 3:                                         /* switch 2 */
        func_0018D768(arg0, 1, temp_6_2, sp70C, sp6E4, var_17, sp6DC, sp708, sp6F4, &sp490);
        break;
    }
    var_23_2 = 0;
    sp71C = sp708;
    temp_2_5 = sp6D0 + ((M2C_FIELD(arg0, s32 *, 0x4EC) * 0x740) + 0x2000);
    var_22_2 = temp_2_5 + 0x4F0;
    var_21_2 = temp_2_5 + 0x30;
    var_20_2 = temp_2_5 + 0x290;
    do {
        temp_18_3 = var_23_2 << 5;
        func_0016BE80(sp6D4, sp6D8, sp6F0, M2C_FIELD(sp71C, u16 *, 0x10) - M2C_FIELD(arg0, s32 *, 0x4DC), ((s64) ((s64) M2C_FIELD(sp71C, u16 *, 0x12) << 0x20) >> 0x20) - M2C_FIELD(arg0, s32 *, 0x4E0), var_21_2);
        sp6FC = &sp250;
        temp_16_2 = var_23_2 - (((s32) (var_23_2 + (var_23_2 >> 0x1F)) >> 1) * 2);
        temp_2_6 = M2C_FIELD((sp6EC + (temp_16_2 * 4)), u8 *, 3);
        var_23_2 += 1;
        temp_7_4 = sp6FC + temp_18_3;
        temp_10_3 = M2C_FIELD(temp_7_4, u16 *, 0x10);
        sp71C += 0x20;
        M2C_FIELD(var_21_2, s8 *, 3) = (s8) ((s32) (M2C_FIELD(arg0, s32 *, 0x618) * temp_2_6) / 255);
        var_21_2 += 0x20;
        func_0016BE80(sp6D4, sp6D8, sp6F0, temp_10_3 - M2C_FIELD(arg0, s32 *, 0x4DC), ((s64) ((s64) M2C_FIELD(temp_7_4, u16 *, 0x12) << 0x20) >> 0x20) - M2C_FIELD(arg0, s32 *, 0x4E0), var_20_2, temp_10_3);
        temp_18_4 = &sp490 + temp_18_3;
        temp_10_4 = M2C_FIELD(temp_18_4, u16 *, 0x10);
        M2C_FIELD(var_20_2, s8 *, 3) = (s8) ((s32) (M2C_FIELD(arg0, s32 *, 0x618) * M2C_FIELD((sp6EC + ((temp_16_2 + 1) * 4)), u8 *, 3)) / 255);
        var_20_2 += 0x20;
        func_0016BE80(sp6D4, sp6D8, sp6F0, temp_10_4 - M2C_FIELD(arg0, s32 *, 0x4DC), ((s64) ((s64) M2C_FIELD(temp_18_4, u16 *, 0x12) << 0x20) >> 0x20) - M2C_FIELD(arg0, s32 *, 0x4E0), var_22_2, temp_10_4);
        M2C_FIELD(var_22_2, s8 *, 3) = (s8) ((s32) (M2C_FIELD(arg0, s32 *, 0x618) * M2C_FIELD((sp6EC + ((temp_16_2 + 2) * 4)), u8 *, 3)) / 255);
        var_22_2 += 0x20;
    } while (var_23_2 < 0x12U);
    temp_4_2 = sp6E8 * 2;
    sp700 = temp_4_2;
    temp_3_4 = M2C_FIELD(arg0, s32 *, 0x5EC8);
    temp_7_5 = sp6D8 - temp_4_2;
    switch (temp_3_4) {                             /* switch 3; irregular */
    case 0:                                         /* switch 3 */
        func_0018CAF0(arg0, 2, sp710, temp_7_5, sp6E0, sp6E8, sp6DC, &sp10, sp6FC, &sp490);
        break;
    case 1:                                         /* switch 3 */
        func_0018CEB8(arg0, 2, sp710, temp_7_5, sp6E0, sp6E8, sp6DC, &sp10, sp6FC, &sp490);
        break;
    case 2:                                         /* switch 3 */
        func_0018D2E0(arg0, 2, sp710, temp_7_5, sp6E0, sp6E8, sp6DC, &sp10, sp6FC, &sp490);
        break;
    case 3:                                         /* switch 3 */
        func_0018D768(arg0, 2, sp710, temp_7_5, sp6E0, sp6E8, sp6DC, &sp10, sp6FC, &sp490);
        break;
    }
    var_23_3 = 0;
    sp718 = sp708;
    temp_2_7 = sp6D0 + ((M2C_FIELD(arg0, s32 *, 0x4EC) * 0x740) + 0x2E80);
    var_22_3 = temp_2_7 + 0x4F0;
    var_21_3 = temp_2_7 + 0x30;
    var_20_3 = temp_2_7 + 0x290;
    do {
        temp_18_5 = var_23_3 << 5;
        func_0016BE80(sp6D4, sp6D8, sp6F0, M2C_FIELD(sp718, u16 *, 0x10) - M2C_FIELD(arg0, s32 *, 0x4DC), ((s64) ((s64) M2C_FIELD(sp718, u16 *, 0x12) << 0x20) >> 0x20) - M2C_FIELD(arg0, s32 *, 0x4E0), var_21_3);
        sp704 = &sp250;
        temp_16_3 = var_23_3 - (((s32) (var_23_3 + (var_23_3 >> 0x1F)) >> 1) * 2);
        temp_2_8 = M2C_FIELD((sp6EC + (temp_16_3 * 4)), u8 *, 3);
        var_23_3 += 1;
        temp_7_6 = sp704 + temp_18_5;
        temp_10_5 = M2C_FIELD(temp_7_6, u16 *, 0x10);
        sp718 += 0x20;
        M2C_FIELD(var_21_3, s8 *, 3) = (s8) ((s32) (M2C_FIELD(arg0, s32 *, 0x618) * temp_2_8) / 255);
        var_21_3 += 0x20;
        func_0016BE80(sp6D4, sp6D8, sp6F0, temp_10_5 - M2C_FIELD(arg0, s32 *, 0x4DC), ((s64) ((s64) M2C_FIELD(temp_7_6, u16 *, 0x12) << 0x20) >> 0x20) - M2C_FIELD(arg0, s32 *, 0x4E0), var_20_3, temp_10_5);
        temp_18_6 = &sp490 + temp_18_5;
        temp_10_6 = M2C_FIELD(temp_18_6, u16 *, 0x10);
        M2C_FIELD(var_20_3, s8 *, 3) = (s8) ((s32) (M2C_FIELD(arg0, s32 *, 0x618) * M2C_FIELD((sp6EC + ((temp_16_3 + 1) * 4)), u8 *, 3)) / 255);
        var_20_3 += 0x20;
        func_0016BE80(sp6D4, sp6D8, sp6F0, temp_10_6 - M2C_FIELD(arg0, s32 *, 0x4DC), ((s64) ((s64) M2C_FIELD(temp_18_6, u16 *, 0x12) << 0x20) >> 0x20) - M2C_FIELD(arg0, s32 *, 0x4E0), var_22_3, temp_10_6);
        M2C_FIELD(var_22_3, s8 *, 3) = (s8) ((s32) (M2C_FIELD(arg0, s32 *, 0x618) * M2C_FIELD((sp6EC + ((temp_16_3 + 2) * 4)), u8 *, 3)) / 255);
        var_22_3 += 0x20;
    } while (var_23_3 < 0x12U);
    temp_6_3 = sp6D4 - sp6F8;
    temp_3_5 = M2C_FIELD(arg0, s32 *, 0x5ECC);
    temp_7_7 = sp6D8 - sp700;
    switch (temp_3_5) {                             /* switch 4; irregular */
    case 0:                                         /* switch 4 */
        func_0018CAF0(arg0, 3, temp_6_3, temp_7_7, sp6E4, sp6E8, sp6DC, &sp10, sp704, &sp490);
        break;
    case 1:                                         /* switch 4 */
        func_0018CEB8(arg0, 3, temp_6_3, temp_7_7, sp6E4, sp6E8, sp6DC, &sp10, sp704, &sp490);
        break;
    case 2:                                         /* switch 4 */
        func_0018D2E0(arg0, 3, temp_6_3, temp_7_7, sp6E4, sp6E8, sp6DC, &sp10, sp704, &sp490);
        break;
    case 3:                                         /* switch 4 */
        func_0018D768(arg0, 3, temp_6_3, temp_7_7, sp6E4, sp6E8, sp6DC, &sp10, sp704, &sp490);
        break;
    }
    sp714 = sp708;
    temp_2_9 = sp6D0 + ((M2C_FIELD(arg0, s32 *, 0x4EC) * 0x740) + 0x3D00);
    temp_22 = temp_2_9 + 0x4F0;
    temp_21 = temp_2_9 + 0x30;
    temp_20 = temp_2_9 + 0x290;
    temp_18_7 = 0 << 5;
    func_0016BE80(sp6D4, sp6D8, sp6F0, M2C_FIELD(sp714, u16 *, 0x10) - M2C_FIELD(arg0, s32 *, 0x4DC), ((s64) ((s64) M2C_FIELD(sp714, u16 *, 0x12) << 0x20) >> 0x20) - M2C_FIELD(arg0, s32 *, 0x4E0), temp_21);
    if (0xFF == 0) {
        M2C_BREAK(0);
        func_0018A288();
        return;
    }
    temp_16_4 = 0 - (((s32) (0U >> 0x1F) >> 1) * 2);
    temp_7_8 = &sp250 + temp_18_7;
    temp_10_7 = M2C_FIELD(temp_7_8, u16 *, 0x10);
    sp714 += 0x20;
    M2C_FIELD(temp_21, s8 *, 3) = (s8) ((s32) (M2C_FIELD(arg0, s32 *, 0x618) * M2C_FIELD((sp6EC + (temp_16_4 * 4)), u8 *, 3)) / 255);
    func_0016BE80(sp6D4, sp6D8, sp6F0, temp_10_7 - M2C_FIELD(arg0, s32 *, 0x4DC), ((s64) ((s64) M2C_FIELD(temp_7_8, u16 *, 0x12) << 0x20) >> 0x20) - M2C_FIELD(arg0, s32 *, 0x4E0), temp_20, temp_10_7);
    temp_2_10 = &sp490 + temp_18_7;
    M2C_FIELD(temp_20, s8 *, 3) = (s8) ((s32) (M2C_FIELD(arg0, s32 *, 0x618) * M2C_FIELD((sp6EC + ((temp_16_4 + 1) * 4)), u8 *, 3)) / 255);
    func_0016BE80(sp6D4, sp6D8, sp6F0, M2C_FIELD(temp_2_10, u16 *, 0x10) - M2C_FIELD(arg0, s32 *, 0x4DC), ((s64) ((s64) M2C_FIELD(temp_2_10, u16 *, 0x12) << 0x20) >> 0x20) - M2C_FIELD(arg0, s32 *, 0x4E0), temp_22);
    temp_4_3 = 1U < 0x12U;
    M2C_FIELD(temp_22, s8 *, 3) = (s8) ((s32) (M2C_FIELD(arg0, s32 *, 0x618) * M2C_FIELD((sp6EC + ((temp_16_4 + 2) * 4)), u8 *, 3)) / 255);
    if (temp_4_3 == 0) {
        return;
    }
    func_0018A238(temp_4_3);
}
