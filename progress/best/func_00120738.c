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
s32 func_00120578();                /* extern */
s32 func_00120B60();                                /* extern */
s32 func_001252E0();                        /* extern */
s32 func_001257D8();                        /* extern */
s32 func_00126530();                             /* extern */
s32 func_0014ECA8();                  /* extern */
s32 func_00154AB8();                     /* extern */
s32 func_001B3170();                  /* extern */
s32 func_002E26F0();                        /* extern */
s32 func_00304AA0();               /* extern */
s32 func_003111A8();                        /* extern */
M2C_UNK func_00312808();                 /* extern */
s32 func_00316830();               /* extern */
s32 func_0032A6B8();                        /* extern */
s32 func_00332BF0();                        /* extern */
s32 func_003393D0();                        /* extern */
M2C_UNK func_0033BC68();           /* extern */
s32 func_00344528();                        /* extern */
s32 func_0035EB00();                        /* extern */
M2C_UNK func_00417330();         /* extern */
extern void *D_00551AC8;
extern void *D_00552050;
extern s32 D_0055206C;
extern s32 D_005520B4;
extern void *D_0055F930;
extern void *D_0055F980;
extern s32 D_0055F998;
extern s32 D_0055F99C;
extern s32 D_0055F9B8;
extern s32 D_0055F9C4;
extern s32 D_0055F9F4;
extern s32 D_0055FA00;
extern s32 D_0055FA04;
extern s32 D_0055FA10;
extern M2C_UNK D_00627098;
extern M2C_UNK D_0062CDE0;

void func_00120738(s32 arg0, s32 arg1) {
    s32 sp0;
    s32 *var_16_2;
    s32 temp_2;
    s32 temp_2_10;
    s32 temp_2_11;
    s32 temp_2_12;
    s32 temp_2_13;
    s32 temp_2_14;
    s32 temp_2_15;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_2_4;
    s32 temp_2_5;
    s32 temp_2_6;
    s32 temp_2_7;
    s32 temp_2_8;
    s32 temp_2_9;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_4;
    s32 temp_5;
    s32 var_2;
    s32 var_5;
    u32 var_18;
    void *var_16;

    sp0 = arg1;
    temp_2 = (func_00120B60() + 3) & 0xFFFFFFFC;
    sp0 = temp_2;
    temp_5 = (func_00154AB8(D_00552050, temp_2) + 3) & 0xFFFFFFFC;
    sp0 = temp_5;
    if (M2C_FIELD(D_00552050, s32 *, 8) != 2) {
        if (D_00551AC8 != NULL) {
            temp_2_2 = (M2C_FIELD(D_00551AC8, s32 (**)(s32, s32), 0x10)(temp_5, temp_5) + 3) & 0xFFFFFFFC;
            sp0 = temp_2_2;
            sp0 = (func_001252E0(arg0, temp_2_2) + 3) & 0xFFFFFFFC;
        }
        temp_2_3 = (func_00316830(D_0055F9C0, sp0, 0x20000) + 3) & 0xFFFFFFFC;
        sp0 = temp_2_3;
        temp_2_4 = func_00126530(temp_2_3);
        sp0 = temp_2_4;
        var_16 = M2C_FIELD(D_0055F980, void **, 0x94);
        var_5 = temp_2_4;
        if (var_16 != NULL) {
            var_2 = M2C_FIELD(var_16, s32 *, 0xAC);
loop_5:
            if ((var_2 == 0) && (M2C_FIELD(var_16, s64 *, 0) & 0x480000) && !((s32) M2C_FIELD(var_16, s64 *, 0) & 0x20000)) {
                var_5 = func_00120578(arg0, var_5, var_16);
            }
            var_16 = M2C_FIELD(var_16, void **, 0xC);
            if (var_16 != NULL) {
                var_2 = M2C_FIELD(var_16, s32 *, 0xAC);
                goto loop_5;
            }
        }
        temp_3 = (var_5 + 3) & 0xFFFFFFFC;
        sp0 = temp_3;
        temp_2_5 = (func_0035EB00(D_0055FA00, temp_3) + 3) & 0xFFFFFFFC;
        sp0 = temp_2_5;
        var_18 = 0;
        temp_2_6 = (func_003393D0(D_0055F998, temp_2_5) + 3) & 0xFFFFFFFC;
        sp0 = temp_2_6;
        temp_2_7 = (func_00344528(D_0055F9C4, temp_2_6) + 3) & 0xFFFFFFFC;
        sp0 = temp_2_7;
        temp_2_8 = (func_00304AA0(D_0055F99C, temp_2_7, 0xA) + 3) & 0xFFFFFFFC;
        sp0 = temp_2_8;
        temp_2_9 = (func_001257D8(D_0055206C, temp_2_8) + 3) & 0xFFFFFFFC;
        sp0 = temp_2_9;
        temp_2_10 = (func_003111A8(D_0055FA10, temp_2_9) + 3) & 0xFFFFFFFC;
        sp0 = temp_2_10;
        func_0033BC68(D_005520B4, temp_2_10, 0x28);
        temp_3_2 = (sp0 + 0x283) & 0xFFFFFFFC;
        sp0 = temp_3_2;
        temp_2_11 = (func_0014ECA8(&D_00627098, temp_3_2) + 3) & 0xFFFFFFFC;
        sp0 = temp_2_11;
        temp_2_12 = (func_002E26F0(D_0055F9F4, temp_2_11) + 3) & 0xFFFFFFFC;
        sp0 = temp_2_12;
        temp_2_13 = (func_0032A6B8(D_0055FA04, temp_2_12) + 3) & 0xFFFFFFFC;
        sp0 = temp_2_13;
        func_00417330(M2C_FIELD(D_0055F930, s32 *, 0x2C), m2c_sp, D_0055F930);
        temp_2_14 = (temp_2_13 + 3) & 0xFFFFFFFC;
        sp0 = temp_2_14;
        func_00312808(M2C_FIELD(D_0055F980, s32 *, 0x200), m2c_sp);
        temp_2_15 = (temp_2_14 + 3) & 0xFFFFFFFC;
        sp0 = temp_2_15;
        sp0 = (func_001B3170(&D_0062CDE0, temp_2_15) + 3) & 0xFFFFFFFC;
        var_16_2 = &D_0055F9B8;
        do {
            temp_4 = *var_16_2;
            var_18 += 1;
            var_16_2 += 4;
            sp0 = (func_00332BF0(temp_4, sp0) + 3) & 0xFFFFFFFC;
        } while (var_18 < 2U);
    }
}
