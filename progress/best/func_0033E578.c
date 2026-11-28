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
s32 func_0033C4A0();                                /* extern */
M2C_UNK func_0033C518();                  /* extern */
M2C_UNK func_0033C688();         /* extern */
M2C_UNK func_0033DB10();         /* extern */
M2C_UNK func_0033DCB8();         /* extern */
M2C_UNK func_0033E010();         /* extern */
M2C_UNK func_0033E0C8();         /* extern */
M2C_UNK func_0033E180();         /* extern */
M2C_UNK func_0033E298();         /* extern */
M2C_UNK func_0033E440();         /* extern */
M2C_UNK func_004C6520();    /* extern */
s32 func_004C76FC();               /* extern */
extern s32 D_00560E18;
extern M2C_UNK D_00603438;
extern M2C_UNK D_00603648;
extern M2C_UNK D_00603650;
extern M2C_UNK D_00603660;
extern M2C_UNK D_00603670;
extern M2C_UNK D_00603688;
extern M2C_UNK D_006036A0;
extern M2C_UNK D_006036B0;
extern M2C_UNK D_006036C8;

void func_0033E578(s32 *arg0, s32 arg2) {
    s32 sp100;
    s32 sp104;
    s32 temp_2;

    temp_2 = func_0033C4A0();
    if (temp_2 != 0) {
        sp100 = temp_2;
        func_004C6520(&sp100, &D_00603438, m2c_sp);
        D_00560E18 = arg2;
        if (func_004C76FC(m2c_sp, &D_00603648) == 0) {
            func_0033C688(arg0, &sp104, &sp100);
            if (sp104 != 1) {
                func_0033C518(arg0, temp_2);
                return;
            }
            func_004C6520(&sp100, &D_00603438, m2c_sp);
            goto block_5;
        }
block_5:
        if (func_004C76FC(m2c_sp, &D_00603650) == 0) {
            *arg0 = 5;
            func_0033DB10(arg0, arg0 + 4, &sp100);
        } else if (func_004C76FC(m2c_sp, &D_00603660) == 0) {
            *arg0 = 2;
            func_0033DCB8(arg0, arg0 + 0x110, &sp100);
        } else if (func_004C76FC(m2c_sp, &D_00603670) == 0) {
            *arg0 = 3;
            func_0033E298(arg0, arg0 + 0x410, &sp100);
        } else if (func_004C76FC(m2c_sp, &D_00603688) == 0) {
            *arg0 = 1;
            func_0033E180(arg0, arg0 + 0x308, &sp100);
        } else if (func_004C76FC(m2c_sp, &D_006036A0) == 0) {
            *arg0 = 6;
            func_0033E010(arg0, arg0 + 0x520, &sp100);
        } else if (func_004C76FC(m2c_sp, &D_006036B0) == 0) {
            *arg0 = 4;
            func_0033E440(arg0, arg0 + 0x21C, &sp100);
        } else if (func_004C76FC(m2c_sp, &D_006036C8) == 0) {
            *arg0 = 7;
            func_0033E0C8(arg0, arg0 + 0x620, &sp100);
        }
        func_0033C518(arg0, temp_2);
    }
}
