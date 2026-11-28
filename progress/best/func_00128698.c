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

static s32 m2c_sp[64];
M2C_UNK func_001285A8();              /* extern */
M2C_UNK func_001285E8(); /* extern */
M2C_UNK func_00128768(); /* extern */
s32 ovl_netgui_a_func_0019C6A0(); /* extern */







extern M2C_UNK func_00325060;
extern M2C_UNK func_00325138;
extern M2C_UNK func_00325150;
extern M2C_UNK func_00325188;
extern M2C_UNK func_003251D0;
extern M2C_UNK func_003251D8;
extern M2C_UNK func_003783E0;
extern M2C_UNK func_00378618;
extern M2C_UNK func_00378648;
extern M2C_UNK func_00378700;
extern M2C_UNK func_00378710;

void func_00128698(void *arg0) {
    s64 sp10;
    s64 sp18;
    u8 *sp20;
    u8 *sp24;
    u8 *sp28;
    u8 *sp2C;
    u8 *sp30;
    M2C_UNK *var_5;
    M2C_UNK *var_5_10;
    M2C_UNK *var_5_16;
    M2C_UNK *var_5_19;
    M2C_UNK *var_5_20;
    M2C_UNK *var_5_5;
    M2C_UNK *var_5_6;
    s32 var_10;
    s32 var_10_10;
    s32 var_10_11;
    s32 var_10_12;
    s32 var_10_13;
    s32 var_10_14;
    s32 var_10_15;
    s32 var_10_16;
    s32 var_10_17;
    s32 var_10_18;
    s32 var_10_19;
    s32 var_10_20;
    s32 var_10_2;
    s32 var_10_3;
    s32 var_10_4;
    s32 var_10_5;
    s32 var_10_6;
    s32 var_10_7;
    s32 var_10_8;
    s32 var_10_9;
    s64 temp_7;
    s64 temp_7_2;
    s64 temp_7_3;
    s64 temp_7_4;
    s64 temp_7_5;
    u8 *temp_12;
    u8 *temp_13;
    u8 *temp_14;
    u8 *temp_15;
    u8 *temp_16;
    u8 *temp_18;
    u8 *temp_19;
    u8 *temp_20;
    u8 *temp_21;
    u8 *temp_22;
    u8 *temp_23;
    u8 *temp_24;
    u8 *temp_25;
    u8 *temp_30;
    u8 *temp_4;
    u8 *var_6;
    u8 *var_6_10;
    u8 *var_6_11;
    u8 *var_6_12;
    u8 *var_6_13;
    u8 *var_6_14;
    u8 *var_6_15;
    u8 *var_6_16;
    u8 *var_6_17;
    u8 *var_6_18;
    u8 *var_6_19;
    u8 *var_6_20;
    u8 *var_6_2;
    u8 *var_6_3;
    u8 *var_6_4;
    u8 *var_6_5;
    u8 *var_6_6;
    u8 *var_6_7;
    u8 *var_6_8;
    u8 *var_6_9;
    u8 *var_7;
    u8 *var_7_10;
    u8 *var_7_11;
    u8 *var_7_12;
    u8 *var_7_13;
    u8 *var_7_14;
    u8 *var_7_15;
    u8 *var_7_16;
    u8 *var_7_17;
    u8 *var_7_18;
    u8 *var_7_19;
    u8 *var_7_20;
    u8 *var_7_2;
    u8 *var_7_3;
    u8 *var_7_4;
    u8 *var_7_5;
    u8 *var_7_6;
    u8 *var_7_7;
    u8 *var_7_8;
    u8 *var_7_9;
    u8 *var_8;
    u8 *var_8_10;
    u8 *var_8_11;
    u8 *var_8_12;
    u8 *var_8_13;
    u8 *var_8_14;
    u8 *var_8_15;
    u8 *var_8_16;
    u8 *var_8_17;
    u8 *var_8_18;
    u8 *var_8_19;
    u8 *var_8_20;
    u8 *var_8_2;
    u8 *var_8_3;
    u8 *var_8_4;
    u8 *var_8_5;
    u8 *var_8_6;
    u8 *var_8_7;
    u8 *var_8_8;
    u8 *var_8_9;
    u8 *var_9;
    u8 *var_9_10;
    u8 *var_9_11;
    u8 *var_9_12;
    u8 *var_9_13;
    u8 *var_9_14;
    u8 *var_9_15;
    u8 *var_9_16;
    u8 *var_9_17;
    u8 *var_9_18;
    u8 *var_9_19;
    u8 *var_9_20;
    u8 *var_9_2;
    u8 *var_9_3;
    u8 *var_9_4;
    u8 *var_9_5;
    u8 *var_9_6;
    u8 *var_9_7;
    u8 *var_9_8;
    u8 *var_9_9;
    u8 temp_2;
    u8 temp_2_10;
    u8 temp_2_11;
    u8 temp_2_12;
    u8 temp_2_13;
    u8 temp_2_14;
    u8 temp_2_15;
    u8 temp_2_16;
    u8 temp_2_17;
    u8 temp_2_18;
    u8 temp_2_19;
    u8 temp_2_20;
    u8 temp_2_21;
    u8 temp_2_22;
    u8 temp_2_23;
    u8 temp_2_24;
    u8 temp_2_25;
    u8 temp_2_26;
    u8 temp_2_27;
    u8 temp_2_28;
    u8 temp_2_29;
    u8 temp_2_2;
    u8 temp_2_30;
    u8 temp_2_31;
    u8 temp_2_32;
    u8 temp_2_33;
    u8 temp_2_34;
    u8 temp_2_35;
    u8 temp_2_36;
    u8 temp_2_37;
    u8 temp_2_38;
    u8 temp_2_39;
    u8 temp_2_3;
    u8 temp_2_40;
    u8 temp_2_4;
    u8 temp_2_5;
    u8 temp_2_6;
    u8 temp_2_7;
    u8 temp_2_8;
    u8 temp_2_9;
    u8 temp_3_10;
    u8 temp_3_11;
    u8 temp_3_12;
    u8 temp_3_13;
    u8 temp_3_14;
    u8 temp_3_15;
    u8 temp_3_16;
    u8 temp_3_17;
    u8 temp_3_18;
    u8 temp_3_19;
    u8 temp_3_20;
    u8 temp_3_21;
    u8 temp_3_22;
    u8 temp_3_23;
    u8 temp_3_24;
    u8 temp_3_25;
    u8 temp_3_26;
    u8 temp_3_27;
    u8 temp_3_28;
    u8 temp_3_29;
    u8 temp_3_2;
    u8 temp_3_30;
    u8 temp_3_31;
    u8 temp_3_32;
    u8 temp_3_33;
    u8 temp_3_34;
    u8 temp_3_35;
    u8 temp_3_36;
    u8 temp_3_37;
    u8 temp_3_38;
    u8 temp_3_39;
    u8 temp_3_3;
    u8 temp_3_40;
    u8 temp_3_41;
    u8 temp_3_4;
    u8 temp_3_5;
    u8 temp_3_6;
    u8 temp_3_7;
    u8 temp_3_8;
    u8 temp_3_9;
    void *temp_18_2;
    void *temp_19_2;
    void *temp_3;
    void *temp_4_2;
    void *var_4;
    void *var_4_10;
    void *var_4_11;
    void *var_4_12;
    void *var_4_13;
    void *var_4_14;
    void *var_4_15;
    void *var_4_16;
    void *var_4_17;
    void *var_4_2;
    void *var_4_3;
    void *var_4_4;
    void *var_4_5;
    void *var_4_6;
    void *var_4_7;
    void *var_4_8;
    void *var_4_9;
    void *var_5_11;
    void *var_5_12;
    void *var_5_13;
    void *var_5_14;
    void *var_5_15;
    void *var_5_17;
    void *var_5_18;
    void *var_5_2;
    void *var_5_3;
    void *var_5_4;
    void *var_5_7;
    void *var_5_8;
    void *var_5_9;

    temp_12 = arg0 + 0x614;
    temp_13 = arg0 + 0x624;
    temp_14 = arg0 + 0x634;
    temp_15 = arg0 + 0x644;
    temp_24 = arg0 + 0x664;
    temp_25 = arg0 + 0x674;
    temp_18 = arg0 + 0x694;
    temp_16 = arg0 + 0x654;
    temp_19 = arg0 + 0x6A4;
    sp20 = arg0 + 0x704;
    sp24 = arg0 + 0x714;
    sp28 = arg0 + 0x724;
    sp2C = arg0 + 0x734;
    sp10 = M2C_FIELD(&func_003783E0, s64 *, 0x1A0);
    temp_3 = &func_00325060 + 0x40;
    sp18 = M2C_FIELD((&func_003783E0 + 0x1A0), s64 *, 8);
    temp_4 = arg0 + 0x684;
    sp30 = arg0 + 0x744;
    temp_20 = arg0 + 0x6B4;
    temp_21 = arg0 + 0x6C4;
    temp_22 = arg0 + 0x6D4;
    temp_23 = arg0 + 0x6E4;
    temp_30 = arg0 + 0x6F4;
    M2C_FIELD(&func_00325060, u8 *, 0x40) = (u8) M2C_FIELD(arg0, u8 *, 0x604);
    M2C_FIELD(temp_3, u8 *, 1) = (u8) M2C_FIELD(arg0, u8 *, 0x605);
    M2C_FIELD(temp_3, u8 *, 2) = (u8) M2C_FIELD(arg0, u8 *, 0x606);
    M2C_FIELD(temp_3, u8 *, 3) = (u8) M2C_FIELD(arg0, u8 *, 0x607);
    if (2 < 0) {
        var_9 = temp_12;
        var_5 = ((M2C_UNK *)0x003250B0);
        var_8 = temp_12 + 3;
        var_7 = temp_12 + 2;
        var_6 = temp_12 + 1;
        var_10 = 3;
        do {
            temp_3_2 = *var_9;
            var_10 -= 1;
            var_9 += 4;
            M2C_FIELD(var_5, u8 *, 0) = temp_3_2;
            temp_2 = *var_6;
            var_6 += 4;
            M2C_FIELD(var_5, u8 *, 1) = temp_2;
            temp_3_3 = *var_7;
            var_7 += 4;
            M2C_FIELD(var_5, u8 *, 2) = temp_3_3;
            temp_2_2 = *var_8;
            var_8 += 4;
            M2C_FIELD(var_5, u8 *, 3) = temp_2_2;
            var_5 += 4;
        } while (var_10 >= 0);
        var_9_2 = temp_13;
        var_5_2 = &func_00325060 + 0x60;
        var_8_2 = temp_13 + 3;
        var_7_2 = temp_13 + 2;
        var_6_2 = temp_13 + 1;
        var_10_2 = 3;
        do {
            temp_3_4 = *var_9_2;
            var_10_2 -= 1;
            var_9_2 += 4;
            M2C_FIELD(var_5_2, u8 *, 0) = temp_3_4;
            temp_2_3 = *var_6_2;
            var_6_2 += 4;
            M2C_FIELD(var_5_2, u8 *, 1) = temp_2_3;
            temp_3_5 = *var_7_2;
            var_7_2 += 4;
            M2C_FIELD(var_5_2, u8 *, 2) = temp_3_5;
            temp_2_4 = *var_8_2;
            var_8_2 += 4;
            M2C_FIELD(var_5_2, u8 *, 3) = temp_2_4;
            var_5_2 += 4;
        } while (var_10_2 >= 0);
        var_9_3 = temp_14;
        var_5_3 = &func_00325060 + 0x70;
        var_8_3 = temp_14 + 3;
        var_7_3 = temp_14 + 2;
        var_6_3 = temp_14 + 1;
        var_10_3 = 3;
        do {
            temp_3_6 = *var_9_3;
            var_10_3 -= 1;
            var_9_3 += 4;
            M2C_FIELD(var_5_3, u8 *, 0) = temp_3_6;
            temp_2_5 = *var_6_3;
            var_6_3 += 4;
            M2C_FIELD(var_5_3, u8 *, 1) = temp_2_5;
            temp_3_7 = *var_7_3;
            var_7_3 += 4;
            M2C_FIELD(var_5_3, u8 *, 2) = temp_3_7;
            temp_2_6 = *var_8_3;
            var_8_3 += 4;
            M2C_FIELD(var_5_3, u8 *, 3) = temp_2_6;
            var_5_3 += 4;
        } while (var_10_3 >= 0);
        var_9_4 = temp_15;
        var_5_4 = &func_00325060 + 0x80;
        var_8_4 = temp_15 + 3;
        var_7_4 = temp_15 + 2;
        var_6_4 = temp_15 + 1;
        var_10_4 = 3;
        do {
            temp_3_8 = *var_9_4;
            var_10_4 -= 1;
            var_9_4 += 4;
            M2C_FIELD(var_5_4, u8 *, 0) = temp_3_8;
            temp_2_7 = *var_6_4;
            var_6_4 += 4;
            M2C_FIELD(var_5_4, u8 *, 1) = temp_2_7;
            temp_3_9 = *var_7_4;
            var_7_4 += 4;
            M2C_FIELD(var_5_4, u8 *, 2) = temp_3_9;
            temp_2_8 = *var_8_4;
            var_8_4 += 4;
            M2C_FIELD(var_5_4, u8 *, 3) = temp_2_8;
            var_5_4 += 4;
        } while (var_10_4 >= 0);
        var_9_5 = temp_16;
        var_5_5 = ((M2C_UNK *)0x00325100);
        var_8_5 = temp_16 + 3;
        var_7_5 = temp_16 + 2;
        var_6_5 = temp_16 + 1;
        var_10_5 = 3;
        do {
            temp_3_10 = *var_9_5;
            var_10_5 -= 1;
            var_9_5 += 4;
            M2C_FIELD(var_5_5, u8 *, 0) = temp_3_10;
            temp_2_9 = *var_6_5;
            var_6_5 += 4;
            M2C_FIELD(var_5_5, u8 *, 1) = temp_2_9;
            temp_3_11 = *var_7_5;
            var_7_5 += 4;
            M2C_FIELD(var_5_5, u8 *, 2) = temp_3_11;
            temp_2_10 = *var_8_5;
            var_8_5 += 4;
            M2C_FIELD(var_5_5, u8 *, 3) = temp_2_10;
            var_5_5 += 4;
        } while (var_10_5 >= 0);
        var_9_6 = temp_24;
        var_5_6 = ((M2C_UNK *)0x00325110);
        var_8_6 = temp_24 + 3;
        var_7_6 = temp_24 + 2;
        var_6_6 = temp_24 + 1;
        var_10_6 = 3;
        do {
            temp_3_12 = *var_9_6;
            var_10_6 -= 1;
            var_9_6 += 4;
            M2C_FIELD(var_5_6, u8 *, 0) = temp_3_12;
            temp_2_11 = *var_6_6;
            var_6_6 += 4;
            M2C_FIELD(var_5_6, u8 *, 1) = temp_2_11;
            temp_3_13 = *var_7_6;
            var_7_6 += 4;
            M2C_FIELD(var_5_6, u8 *, 2) = temp_3_13;
            temp_2_12 = *var_8_6;
            var_8_6 += 4;
            M2C_FIELD(var_5_6, u8 *, 3) = temp_2_12;
            var_5_6 += 4;
        } while (var_10_6 >= 0);
        var_9_7 = temp_25;
        var_5_7 = &func_00325060 + 0xC0;
        var_8_7 = temp_25 + 3;
        var_7_7 = temp_25 + 2;
        var_6_7 = temp_25 + 1;
        var_10_7 = 3;
        do {
            temp_3_14 = *var_9_7;
            var_10_7 -= 1;
            var_9_7 += 4;
            M2C_FIELD(var_5_7, u8 *, 0) = temp_3_14;
            temp_2_13 = *var_6_7;
            var_6_7 += 4;
            M2C_FIELD(var_5_7, u8 *, 1) = temp_2_13;
            temp_3_15 = *var_7_7;
            var_7_7 += 4;
            M2C_FIELD(var_5_7, u8 *, 2) = temp_3_15;
            temp_2_14 = *var_8_7;
            var_8_7 += 4;
            M2C_FIELD(var_5_7, u8 *, 3) = temp_2_14;
            var_5_7 += 4;
        } while (var_10_7 >= 0);
        var_9_8 = temp_4;
        var_5_8 = &func_00325060 + 0xD0;
        var_8_8 = temp_4 + 3;
        var_7_8 = temp_4 + 2;
        var_6_8 = temp_4 + 1;
        var_10_8 = 3;
        do {
            temp_3_16 = *var_9_8;
            var_10_8 -= 1;
            var_9_8 += 4;
            M2C_FIELD(var_5_8, u8 *, 0) = temp_3_16;
            temp_2_15 = *var_6_8;
            var_6_8 += 4;
            M2C_FIELD(var_5_8, u8 *, 1) = temp_2_15;
            temp_3_17 = *var_7_8;
            var_7_8 += 4;
            M2C_FIELD(var_5_8, u8 *, 2) = temp_3_17;
            temp_2_16 = *var_8_8;
            var_8_8 += 4;
            M2C_FIELD(var_5_8, u8 *, 3) = temp_2_16;
            var_5_8 += 4;
        } while (var_10_8 >= 0);
        var_9_9 = temp_18;
        var_5_9 = &func_00325138 + 8;
        var_8_9 = temp_18 + 3;
        var_7_9 = temp_18 + 2;
        var_6_9 = temp_18 + 1;
        var_10_9 = 3;
        do {
            temp_3_18 = *var_9_9;
            var_10_9 -= 1;
            var_9_9 += 4;
            M2C_FIELD(var_5_9, u8 *, 0) = temp_3_18;
            temp_2_17 = *var_6_9;
            var_6_9 += 4;
            M2C_FIELD(var_5_9, u8 *, 1) = temp_2_17;
            temp_3_19 = *var_7_9;
            var_7_9 += 4;
            M2C_FIELD(var_5_9, u8 *, 2) = temp_3_19;
            temp_2_18 = *var_8_9;
            var_8_9 += 4;
            M2C_FIELD(var_5_9, u8 *, 3) = temp_2_18;
            var_5_9 += 4;
        } while (var_10_9 >= 0);
        var_9_10 = temp_19;
        var_5_10 = &func_00325150;
        var_8_10 = temp_19 + 3;
        var_7_10 = temp_19 + 2;
        var_6_10 = temp_19 + 1;
        var_10_10 = 3;
        do {
            temp_3_20 = *var_9_10;
            var_10_10 -= 1;
            var_9_10 += 4;
            M2C_FIELD(var_5_10, u8 *, 0) = temp_3_20;
            temp_2_19 = *var_6_10;
            var_6_10 += 4;
            M2C_FIELD(var_5_10, u8 *, 1) = temp_2_19;
            temp_3_21 = *var_7_10;
            var_7_10 += 4;
            M2C_FIELD(var_5_10, u8 *, 2) = temp_3_21;
            temp_2_20 = *var_8_10;
            var_8_10 += 4;
            M2C_FIELD(var_5_10, u8 *, 3) = temp_2_20;
            var_5_10 += 4;
        } while (var_10_10 >= 0);
        var_9_11 = temp_20;
        var_5_11 = &func_00325150 + 0x20;
        var_8_11 = temp_20 + 3;
        var_7_11 = temp_20 + 2;
        var_6_11 = temp_20 + 1;
        var_10_11 = 3;
        do {
            temp_3_22 = *var_9_11;
            var_10_11 -= 1;
            var_9_11 += 4;
            M2C_FIELD(var_5_11, u8 *, 0) = temp_3_22;
            temp_2_21 = *var_6_11;
            var_6_11 += 4;
            M2C_FIELD(var_5_11, u8 *, 1) = temp_2_21;
            temp_3_23 = *var_7_11;
            var_7_11 += 4;
            M2C_FIELD(var_5_11, u8 *, 2) = temp_3_23;
            temp_2_22 = *var_8_11;
            var_8_11 += 4;
            M2C_FIELD(var_5_11, u8 *, 3) = temp_2_22;
            var_5_11 += 4;
        } while (var_10_11 >= 0);
        var_9_12 = temp_21;
        var_5_12 = &func_00325150 + 0x30;
        var_8_12 = temp_21 + 3;
        var_7_12 = temp_21 + 2;
        var_6_12 = temp_21 + 1;
        var_10_12 = 3;
        do {
            temp_3_24 = *var_9_12;
            var_10_12 -= 1;
            var_9_12 += 4;
            M2C_FIELD(var_5_12, u8 *, 0) = temp_3_24;
            temp_2_23 = *var_6_12;
            var_6_12 += 4;
            M2C_FIELD(var_5_12, u8 *, 1) = temp_2_23;
            temp_3_25 = *var_7_12;
            var_7_12 += 4;
            M2C_FIELD(var_5_12, u8 *, 2) = temp_3_25;
            temp_2_24 = *var_8_12;
            var_8_12 += 4;
            M2C_FIELD(var_5_12, u8 *, 3) = temp_2_24;
            var_5_12 += 4;
        } while (var_10_12 >= 0);
        var_9_13 = temp_22;
        var_5_13 = &func_00325188 + 8;
        var_8_13 = temp_22 + 3;
        var_7_13 = temp_22 + 2;
        var_6_13 = temp_22 + 1;
        var_10_13 = 3;
        do {
            temp_3_26 = *var_9_13;
            var_10_13 -= 1;
            var_9_13 += 4;
            M2C_FIELD(var_5_13, u8 *, 0) = temp_3_26;
            temp_2_25 = *var_6_13;
            var_6_13 += 4;
            M2C_FIELD(var_5_13, u8 *, 1) = temp_2_25;
            temp_3_27 = *var_7_13;
            var_7_13 += 4;
            M2C_FIELD(var_5_13, u8 *, 2) = temp_3_27;
            temp_2_26 = *var_8_13;
            var_8_13 += 4;
            M2C_FIELD(var_5_13, u8 *, 3) = temp_2_26;
            var_5_13 += 4;
        } while (var_10_13 >= 0);
        var_9_14 = temp_23;
        var_5_14 = &func_00325188 + 0x18;
        var_8_14 = temp_23 + 3;
        var_7_14 = temp_23 + 2;
        var_6_14 = temp_23 + 1;
        var_10_14 = 3;
        do {
            temp_3_28 = *var_9_14;
            var_10_14 -= 1;
            var_9_14 += 4;
            M2C_FIELD(var_5_14, u8 *, 0) = temp_3_28;
            temp_2_27 = *var_6_14;
            var_6_14 += 4;
            M2C_FIELD(var_5_14, u8 *, 1) = temp_2_27;
            temp_3_29 = *var_7_14;
            var_7_14 += 4;
            M2C_FIELD(var_5_14, u8 *, 2) = temp_3_29;
            temp_2_28 = *var_8_14;
            var_8_14 += 4;
            M2C_FIELD(var_5_14, u8 *, 3) = temp_2_28;
            var_5_14 += 4;
        } while (var_10_14 >= 0);
        var_9_15 = temp_30;
        var_5_15 = &func_00325188 + 0x38;
        var_8_15 = temp_30 + 3;
        var_7_15 = temp_30 + 2;
        var_6_15 = temp_30 + 1;
        var_10_15 = 3;
        do {
            temp_3_30 = *var_9_15;
            var_10_15 -= 1;
            var_9_15 += 4;
            M2C_FIELD(var_5_15, u8 *, 0) = temp_3_30;
            temp_2_29 = *var_6_15;
            var_6_15 += 4;
            M2C_FIELD(var_5_15, u8 *, 1) = temp_2_29;
            temp_3_31 = *var_7_15;
            var_7_15 += 4;
            M2C_FIELD(var_5_15, u8 *, 2) = temp_3_31;
            temp_2_30 = *var_8_15;
            var_8_15 += 4;
            M2C_FIELD(var_5_15, u8 *, 3) = temp_2_30;
            var_5_15 += 4;
        } while (var_10_15 >= 0);
        var_9_16 = sp20;
        var_5_16 = &func_003251D0;
        var_10_16 = 3;
        var_8_16 = var_9_16 + 3;
        var_7_16 = var_9_16 + 2;
        var_6_16 = var_9_16 + 1;
        do {
            temp_3_32 = *var_9_16;
            var_10_16 -= 1;
            var_9_16 += 4;
            M2C_FIELD(var_5_16, u8 *, 0) = temp_3_32;
            temp_2_31 = *var_6_16;
            var_6_16 += 4;
            M2C_FIELD(var_5_16, u8 *, 1) = temp_2_31;
            temp_3_33 = *var_7_16;
            var_7_16 += 4;
            M2C_FIELD(var_5_16, u8 *, 2) = temp_3_33;
            temp_2_32 = *var_8_16;
            var_8_16 += 4;
            M2C_FIELD(var_5_16, u8 *, 3) = temp_2_32;
            var_5_16 += 4;
        } while (var_10_16 >= 0);
        var_9_17 = sp24;
        var_5_17 = &func_003251D8 + 8;
        var_10_17 = 3;
        var_8_17 = var_9_17 + 3;
        var_7_17 = var_9_17 + 2;
        var_6_17 = var_9_17 + 1;
        do {
            temp_3_34 = *var_9_17;
            var_10_17 -= 1;
            var_9_17 += 4;
            M2C_FIELD(var_5_17, u8 *, 0) = temp_3_34;
            temp_2_33 = *var_6_17;
            var_6_17 += 4;
            M2C_FIELD(var_5_17, u8 *, 1) = temp_2_33;
            temp_3_35 = *var_7_17;
            var_7_17 += 4;
            M2C_FIELD(var_5_17, u8 *, 2) = temp_3_35;
            temp_2_34 = *var_8_17;
            var_8_17 += 4;
            M2C_FIELD(var_5_17, u8 *, 3) = temp_2_34;
            var_5_17 += 4;
        } while (var_10_17 >= 0);
        var_9_18 = sp28;
        var_5_18 = &func_003251D8 + 0x18;
        var_10_18 = 3;
        var_8_18 = var_9_18 + 3;
        var_7_18 = var_9_18 + 2;
        var_6_18 = var_9_18 + 1;
        do {
            temp_3_36 = *var_9_18;
            var_10_18 -= 1;
            var_9_18 += 4;
            M2C_FIELD(var_5_18, u8 *, 0) = temp_3_36;
            temp_2_35 = *var_6_18;
            var_6_18 += 4;
            M2C_FIELD(var_5_18, u8 *, 1) = temp_2_35;
            temp_3_37 = *var_7_18;
            var_7_18 += 4;
            M2C_FIELD(var_5_18, u8 *, 2) = temp_3_37;
            temp_2_36 = *var_8_18;
            var_8_18 += 4;
            M2C_FIELD(var_5_18, u8 *, 3) = temp_2_36;
            var_5_18 += 4;
        } while (var_10_18 >= 0);
        var_9_19 = sp2C;
        var_5_19 = ((M2C_UNK *)0x00325210);
        var_10_19 = 3;
        var_8_19 = var_9_19 + 3;
        var_7_19 = var_9_19 + 2;
        var_6_19 = var_9_19 + 1;
        do {
            temp_3_38 = *var_9_19;
            var_10_19 -= 1;
            var_9_19 += 4;
            M2C_FIELD(var_5_19, u8 *, 0) = temp_3_38;
            temp_2_37 = *var_6_19;
            var_6_19 += 4;
            M2C_FIELD(var_5_19, u8 *, 1) = temp_2_37;
            temp_3_39 = *var_7_19;
            var_7_19 += 4;
            M2C_FIELD(var_5_19, u8 *, 2) = temp_3_39;
            temp_2_38 = *var_8_19;
            var_8_19 += 4;
            M2C_FIELD(var_5_19, u8 *, 3) = temp_2_38;
            var_5_19 += 4;
        } while (var_10_19 >= 0);
        var_9_20 = sp30;
        var_5_20 = ((M2C_UNK *)0x00325220);
        var_10_20 = 3;
        var_8_20 = var_9_20 + 3;
        var_7_20 = var_9_20 + 2;
        var_6_20 = var_9_20 + 1;
        do {
            temp_3_40 = *var_9_20;
            var_10_20 -= 1;
            var_9_20 += 4;
            M2C_FIELD(var_5_20, u8 *, 0) = temp_3_40;
            temp_2_39 = *var_6_20;
            var_6_20 += 4;
            M2C_FIELD(var_5_20, u8 *, 1) = temp_2_39;
            temp_3_41 = *var_7_20;
            var_7_20 += 4;
            M2C_FIELD(var_5_20, u8 *, 2) = temp_3_41;
            temp_2_40 = *var_8_20;
            var_8_20 += 4;
            M2C_FIELD(var_5_20, u8 *, 3) = temp_2_40;
            var_5_20 += 4;
        } while (var_10_20 >= 0);
        temp_4_2 = &func_00325060 + 0x40;
        M2C_FIELD(temp_4_2, s32 *, 0x190) = (s32) M2C_FIELD(arg0, s32 *, 0x754);
        var_4 = temp_4_2 + 0x10;
        if (ovl_netgui_a_func_0019C6A0(temp_4_2, &sp10, 0x10, var_7_20, var_8_20, var_9_20, var_10_20, arg0) == 0) {
            M2C_FIELD(&func_00325060, u8 *, 0x40) = (s64) M2C_FIELD(&func_003783E0, s64 *, 0x1B0);
            M2C_FIELD(temp_4_2, s64 *, 8) = (s64) M2C_FIELD((&func_003783E0 + 0x1B0), s64 *, 8);
            var_4 = temp_4_2 + 0x10;
        }
        var_4_2 = temp_4_2 + 0x20;
        if (ovl_netgui_a_func_0019C6A0(var_4, &sp10, 0x10) == 0) {
            M2C_FIELD(temp_4_2, s64 *, 0x10) = (s64) M2C_FIELD(&func_003783E0, s64 *, 0x1C0);
            M2C_FIELD(temp_4_2, s64 *, 0x18) = (s64) M2C_FIELD((&func_003783E0 + 0x1C0), s64 *, 8);
            var_4_2 = temp_4_2 + 0x20;
        }
        var_4_3 = temp_4_2 + 0x30;
        if (ovl_netgui_a_func_0019C6A0(var_4_2, &sp10, 0x10) == 0) {
            M2C_FIELD(temp_4_2, s64 *, 0x20) = (s64) M2C_FIELD(((M2C_UNK *)0x003785B0), s64 *, 0);
            M2C_FIELD(temp_4_2, s64 *, 0x28) = (s64) M2C_FIELD(((M2C_UNK *)0x003785B0), s64 *, 8);
            var_4_3 = temp_4_2 + 0x30;
        }
        var_4_4 = temp_4_2 + 0x40;
        if (ovl_netgui_a_func_0019C6A0(var_4_3, &sp10, 0x10) == 0) {
            M2C_FIELD(temp_4_2, s64 *, 0x30) = (s64) M2C_FIELD(&func_003783E0, s64 *, 0x1E0);
            M2C_FIELD(temp_4_2, s64 *, 0x38) = (s64) M2C_FIELD((&func_003783E0 + 0x1E0), s64 *, 8);
            var_4_4 = temp_4_2 + 0x40;
        }
        var_4_5 = temp_4_2 + 0x60;
        if (ovl_netgui_a_func_0019C6A0(var_4_4, &sp10, 0x10) == 0) {
            M2C_FIELD(temp_4_2, s64 *, 0x40) = (s64) M2C_FIELD(&func_003783E0, s64 *, 0x1F0);
            M2C_FIELD(temp_4_2, s64 *, 0x48) = (s64) M2C_FIELD((&func_003783E0 + 0x1F0), s64 *, 8);
            var_4_5 = temp_4_2 + 0x60;
        }
        var_4_6 = temp_4_2 + 0x70;
        if (ovl_netgui_a_func_0019C6A0(var_4_5, &sp10, 0x10) == 0) {
            M2C_FIELD(temp_4_2, s64 *, 0x60) = (s64) M2C_FIELD(&func_003783E0, s64 *, 0x200);
            M2C_FIELD(temp_4_2, s64 *, 0x68) = (s64) M2C_FIELD((&func_003783E0 + 0x200), s64 *, 8);
            var_4_6 = temp_4_2 + 0x70;
        }
        var_4_7 = temp_4_2 + 0x80;
        if (ovl_netgui_a_func_0019C6A0(var_4_6, &sp10, 0x10) == 0) {
            M2C_FIELD(temp_4_2, s64 *, 0x70) = (s64) M2C_FIELD(&func_003783E0, s64 *, 0x210);
            M2C_FIELD(temp_4_2, s64 *, 0x78) = (s64) M2C_FIELD((&func_003783E0 + 0x210), s64 *, 8);
            var_4_7 = temp_4_2 + 0x80;
        }
        var_4_8 = temp_4_2 + 0x90;
        if (ovl_netgui_a_func_0019C6A0(var_4_7, &sp10, 0x10) == 0) {
            M2C_FIELD(temp_4_2, s64 *, 0x80) = (s64) M2C_FIELD(&func_003783E0, s64 *, 0x220);
            M2C_FIELD(temp_4_2, s64 *, 0x88) = (s64) M2C_FIELD((&func_003783E0 + 0x220), s64 *, 8);
            var_4_8 = temp_4_2 + 0x90;
        }
        var_4_9 = temp_4_2 + 0xA0;
        if (ovl_netgui_a_func_0019C6A0(var_4_8, &sp10, 0x10) == 0) {
            M2C_FIELD(temp_4_2, s64 *, 0x90) = (s64) M2C_FIELD(&func_003783E0, s64 *, 0x230);
            M2C_FIELD(temp_4_2, s64 *, 0x98) = (s64) M2C_FIELD((&func_003783E0 + 0x230), s64 *, 8);
            var_4_9 = temp_4_2 + 0xA0;
        }
        var_4_10 = temp_4_2 + 0xB0;
        if (ovl_netgui_a_func_0019C6A0(var_4_9, &sp10, 0x10) == 0) {
            M2C_FIELD(temp_4_2, s64 *, 0xA0) = (s64) M2C_FIELD(&func_00378618, s64 *, 8);
            M2C_FIELD(temp_4_2, s64 *, 0xA8) = (s64) M2C_FIELD((&func_00378618 + 8), s64 *, 8);
            var_4_10 = temp_4_2 + 0xB0;
        }
        var_4_11 = temp_4_2 + 0xD0;
        if (ovl_netgui_a_func_0019C6A0(var_4_10, &sp10, 0x10) == 0) {
            M2C_FIELD(temp_4_2, s64 *, 0xB0) = (s64) M2C_FIELD(&func_00378618, s64 *, 0x18);
            M2C_FIELD(temp_4_2, s64 *, 0xB8) = (s64) M2C_FIELD((&func_00378618 + 0x18), s64 *, 8);
            var_4_11 = temp_4_2 + 0xD0;
        }
        var_4_12 = temp_4_2 + 0xE0;
        if (ovl_netgui_a_func_0019C6A0(var_4_11, &sp10, 0x10) == 0) {
            M2C_FIELD(temp_4_2, s64 *, 0xD0) = (s64) M2C_FIELD(&func_00378618, s64 *, 0x28);
            M2C_FIELD(temp_4_2, s64 *, 0xD8) = (s64) M2C_FIELD((&func_00378618 + 0x28), s64 *, 8);
            var_4_12 = temp_4_2 + 0xE0;
        }
        temp_19_2 = temp_4_2 + 0xF0;
        if (ovl_netgui_a_func_0019C6A0(var_4_12, &sp10, 0x10) == 0) {
            M2C_FIELD(temp_4_2, s64 *, 0xE0) = (s64) M2C_FIELD(&func_00378648, s64 *, 8);
            M2C_FIELD(temp_4_2, s64 *, 0xE8) = (s64) M2C_FIELD((&func_00378648 + 8), s64 *, 8);
        }
        var_4_13 = temp_4_2 + 0x100;
        if (ovl_netgui_a_func_0019C6A0(temp_19_2, &sp10, 0x10) == 0) {
            M2C_FIELD(temp_4_2, s64 *, 0xF0) = (s64) M2C_FIELD(&func_00378648, s64 *, 0x18);
            M2C_FIELD(temp_4_2, s64 *, 0xF8) = (s64) M2C_FIELD((&func_00378648 + 0x18), s64 *, 8);
            var_4_13 = temp_4_2 + 0x100;
        }
        var_4_14 = temp_4_2 + 0x120;
        if (ovl_netgui_a_func_0019C6A0(var_4_13, &sp10, 0x10) == 0) {
            M2C_FIELD(temp_4_2, s64 *, 0x100) = (s64) M2C_FIELD(&func_00378648, s64 *, 0x28);
            M2C_FIELD(temp_4_2, s64 *, 0x108) = (s64) M2C_FIELD((&func_00378648 + 0x28), s64 *, 8);
            var_4_14 = temp_4_2 + 0x120;
        }
        var_4_15 = temp_4_2 + 0x130;
        if (ovl_netgui_a_func_0019C6A0(var_4_14, &sp10, 0x10) == 0) {
            M2C_FIELD(temp_4_2, s64 *, 0x120) = (s64) M2C_FIELD(&func_00378648, s64 *, 0x38);
            M2C_FIELD(temp_4_2, s64 *, 0x128) = (s64) M2C_FIELD((&func_00378648 + 0x38), s64 *, 8);
            var_4_15 = temp_4_2 + 0x130;
        }
        temp_18_2 = temp_4_2 + 0x140;
        if (ovl_netgui_a_func_0019C6A0(var_4_15, &sp10, 0x10) == 0) {
            M2C_FIELD(temp_4_2, s64 *, 0x130) = (s64) M2C_FIELD(&func_00378648, s64 *, 0x48);
            M2C_FIELD(temp_4_2, s64 *, 0x138) = (s64) M2C_FIELD((&func_00378648 + 0x48), s64 *, 8);
        }
        var_4_16 = temp_4_2 + 0x150;
        if (ovl_netgui_a_func_0019C6A0(temp_18_2, &sp10, 0x10) == 0) {
            M2C_FIELD(temp_4_2, s64 *, 0x140) = (s64) M2C_FIELD(&func_00378618, s64 *, 8);
            M2C_FIELD(temp_4_2, s64 *, 0x148) = (s64) M2C_FIELD((&func_00378618 + 8), s64 *, 8);
            var_4_16 = temp_4_2 + 0x150;
        }
        var_4_17 = temp_4_2 + 0x170;
        if (ovl_netgui_a_func_0019C6A0(var_4_16, &sp10, 0x10) == 0) {
            M2C_FIELD(temp_4_2, s64 *, 0x150) = (s64) M2C_FIELD(&func_00378618, s64 *, 0x18);
            M2C_FIELD(temp_4_2, s64 *, 0x158) = (s64) M2C_FIELD((&func_00378618 + 0x18), s64 *, 8);
            var_4_17 = temp_4_2 + 0x170;
        }
        if (ovl_netgui_a_func_0019C6A0(var_4_17, &sp10, 0x10) == 0) {
            M2C_FIELD(temp_4_2, s64 *, 0x170) = (s64) M2C_FIELD(&func_00378618, s64 *, 0x28);
            M2C_FIELD(temp_4_2, s64 *, 0x178) = (s64) M2C_FIELD((&func_00378618 + 0x28), s64 *, 8);
        }
        if (ovl_netgui_a_func_0019C6A0(temp_4_2 + 0x180, &sp10, 0x10) == 0) {
            M2C_FIELD(temp_4_2, s64 *, 0x180) = (s64) M2C_FIELD(((M2C_UNK *)0x003786A0), s64 *, 0);
            M2C_FIELD(temp_4_2, s64 *, 0x188) = (s64) M2C_FIELD(((M2C_UNK *)0x003786A0), s64 *, 8);
        }
        func_001285A8(temp_4_2 + 0x50, temp_4_2 + 0x40);
        func_001285A8(temp_4_2 + 0xC0, temp_4_2 + 0xA0);
        func_001285A8(temp_4_2 + 0x110, temp_19_2);
        func_001285A8(temp_4_2 + 0x160, temp_18_2);
        temp_7 = M2C_FIELD((&func_00378648 + 0x68), s64 *, 8);
        func_001285E8(M2C_FIELD(temp_4_2, s32 *, 0x190), temp_4_2 + 0x1A0, m2c_sp, temp_7, M2C_FIELD(&func_00378648, s64 *, 0x68), temp_7);
        temp_7_2 = M2C_FIELD((&func_00378648 + 0x78), s64 *, 8);
        func_001285E8(M2C_FIELD(temp_4_2, s32 *, 0x190), temp_4_2 + 0x1B0, m2c_sp, temp_7_2, M2C_FIELD(&func_00378648, s64 *, 0x78), temp_7_2);
        temp_7_3 = M2C_FIELD((&func_00378648 + 0x88), s64 *, 8);
        func_001285E8(M2C_FIELD(temp_4_2, s32 *, 0x190), temp_4_2 + 0x1C0, m2c_sp, temp_7_3, M2C_FIELD(&func_00378648, s64 *, 0x88), temp_7_3);
        temp_7_4 = M2C_FIELD((&func_00378648 + 0x98), s64 *, 8);
        func_001285E8(M2C_FIELD(temp_4_2, s32 *, 0x190), temp_4_2 + 0x1D0, m2c_sp, temp_7_4, M2C_FIELD(&func_00378648, s64 *, 0x98), temp_7_4);
        temp_7_5 = M2C_FIELD((&func_00378648 + 0xA8), s64 *, 8);
        func_001285E8(M2C_FIELD(temp_4_2, s32 *, 0x190), temp_4_2 + 0x1E0, m2c_sp, temp_7_5, M2C_FIELD(&func_00378648, s64 *, 0xA8), temp_7_5);
        func_001285E8(M2C_FIELD(temp_4_2, s32 *, 0x190), temp_4_2 + 0x1F0, m2c_sp, M2C_FIELD(&func_00378700, s64 *, 8), M2C_FIELD(&func_00378700, s64 *, 0), M2C_FIELD(&func_00378700, s64 *, 8));
        func_001285E8(M2C_FIELD(temp_4_2, s32 *, 0x190), temp_4_2 + 0x200, m2c_sp, M2C_FIELD(&func_00378710, s64 *, 8), M2C_FIELD(&func_00378710, s64 *, 0), M2C_FIELD(&func_00378710, s64 *, 8));
        return;
    }
    func_00128768(temp_4, temp_3 + 4, arg0 + 0x604 + 4, arg0 + 0x605 + 4, arg0 + 0x606 + 4, arg0 + 0x607 + 4, 2, arg0);
}
