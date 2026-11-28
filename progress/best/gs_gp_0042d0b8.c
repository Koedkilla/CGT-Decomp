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
M2C_UNK func_003543E8(); /* extern */
M2C_UNK func_0042AE88();                     /* extern */
s32 func_0042CDD8();                         /* extern */
s32 func_0042EE38();                    /* extern */
s32 func_004300C0();                         /* extern */
M2C_UNK func_00430240();            /* extern */
M2C_UNK func_00431EE8();             /* extern */
M2C_UNK func_00432340();             /* extern */
s32 func_004323A0();        /* extern */
s32 func_004330A0();                         /* extern */
s32 func_004359F0();                         /* extern */
extern M2C_UNK D_0060E0F8;
extern M2C_UNK D_0060E128;
extern M2C_UNK D_0060E220;

s32 func_0042D0B8(void **arg0, s32 arg1) {
    void *sp0;
    s32 var_17;
    s32 var_2;
    s32 var_2_2;
    void *temp_18;
    void *temp_2;
    void *temp_5;

    var_17 = 0;
    temp_18 = *arg0;
    if ((u32) M2C_FIELD(temp_18, u32 *, 0x1F4) >= 5U) {
        func_003543E8(&D_0060E0F8, 0x1B5, &D_0060E128);
    }
    if (M2C_FIELD(temp_18, u32 *, 0x1F4) == 1) {
loop_4:
        var_17 = func_004300C0(arg0);
        var_2_2 = 0;
        if ((var_17 == 0) && (arg1 != 0)) {
            var_2_2 = M2C_FIELD(temp_18, u32 *, 0x1F4) == 1;
        }
        if (var_2_2 != 0) {
            func_0042AE88(0xA);
            goto loop_4;
        }
        if (var_17 != 0) {
            if (func_004323A0(arg0, m2c_sp, 1) != 0) {
                M2C_FIELD(sp0, s32 *, 0x1C) = 4;
            } else {
                func_003543E8(&D_0060E0F8, 0x1DB, &D_0060E220);
            }
        }
    }
    if ((u32) (M2C_FIELD(temp_18, u32 *, 0x1F4) - 2) < 2U) {
        if (var_17 == 0) {
            var_17 = func_0042CDD8(arg0);
            if (var_17 == 0) {
                var_17 = func_004330A0(arg0);
                goto block_17;
            }
        }
    } else {
block_17:
        if (var_17 == 0) {
            var_17 = func_004359F0(arg0);
        }
    }
    temp_2 = M2C_FIELD(temp_18, void **, 0x440);
    sp0 = temp_2;
    if (temp_2 != NULL) {
        do {
            if (M2C_FIELD(sp0, s32 *, 0x1C) == 0) {
                sp0 = M2C_FIELD(sp0, void **, 0x20);
            } else {
                func_00431EE8(arg0, sp0);
                temp_5 = sp0;
                sp0 = M2C_FIELD(temp_5, void **, 0x20);
                func_00432340(arg0, temp_5);
            }
        } while (sp0 != NULL);
    }
    var_2 = func_0042EE38(arg0, arg1);
    if (var_2 == 0) {
        if (M2C_FIELD(temp_18, s32 *, 0x438) != 0) {
            func_00430240(arg0, 0);
        }
        var_2 = var_17;
    }
    return var_2;
}
