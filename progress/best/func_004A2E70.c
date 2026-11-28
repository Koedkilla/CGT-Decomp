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
M2C_UNK func_00379180();        /* extern */
s32 func_0046DD18();                  /* extern */
M2C_UNK func_0046DE20();                 /* extern */
M2C_UNK func_0046E050();                    /* extern */
M2C_UNK func_0046E1D0();             /* extern */
M2C_UNK func_0046E218();                         /* extern */
M2C_UNK *func_0046E650();                        /* extern */
s32 func_0046E658();                        /* extern */
s32 func_0046E670();                       /* extern */
M2C_UNK func_0046E6F8();              /* extern */
s32 func_0049CF30();                  /* extern */
M2C_UNK func_0049D028();                         /* extern */
s32 func_0049D928();                  /* extern */
s32 func_0049D978();                             /* extern */
s32 func_0049DA68();            /* extern */
s32 func_0049DC00();           /* extern */
s32 func_0049DC88();       /* extern */
M2C_UNK func_0049DD10();   /* extern */
s32 func_0049DF18();     /* extern */
M2C_UNK func_004C7848();             /* extern */
M2C_UNK func_0054DE80();                        /* extern */
extern M2C_UNK D_006161A0;
extern M2C_UNK D_006161A8;
extern M2C_UNK D_006162B0;
extern M2C_UNK D_00616338;
extern M2C_UNK D_00616350;
extern M2C_UNK D_00616360;
extern M2C_UNK D_00616370;
extern M2C_UNK D_00616388;
extern M2C_UNK D_00616398;
extern M2C_UNK D_006163A8;
extern M2C_UNK D_006163B8;
extern M2C_UNK D_006163C0;
extern M2C_UNK D_006163C8;
extern u8 D_006163D8;
extern u8 D_007E18B0;
extern u8 D_007E18E0;

s32 func_004A2E70(s32 arg0) {
    M2C_UNK spD0;
    u8 sp2D0;
    u8 sp330;                                       /* compiler-managed */
    s32 sp334;
    s32 sp338;
    s32 sp33C;
    s32 sp35C;
    s32 sp360;
    M2C_UNK sp370;
    M2C_UNK sp380;
    s32 sp390;
    s32 sp394;
    s32 sp398;
    s32 temp_5;
    s32 var_18;
    s32 var_20;
    s32 var_21;
    s32 var_22;

    var_18 = 0;
    func_004C7848(&spD0);
    func_00379180(&spD0, &D_00616338);
    if (func_0049CF30(arg0, &spD0) != 0) {
        var_21 = 0;
        if (func_0049D928(arg0, &D_00616350) != 0) {
            sp394 = 0;
            sp398 = 0;
            var_22 = 0;
            func_0054DE80(&sp2D0);
loop_39:
            if (func_0049D978(arg0) == 0) {
                if (func_0049D928(arg0, &D_006162B0) != 0) {
                    if (var_18 == 0) {
                        var_18 = func_0046DD18(sp394, &D_006163A8);
                        if (var_18 != 0) {
                            func_004C7848(func_0046E650(var_18), &D_007E18B0);
                            if (sp398 > 0) {
                                func_0046E050(var_18, sp398);
                            }
                        }
                    }
                    var_20 = 0;
                    func_0054DE80(&sp330);
                    sp360 = 0;
                    sp35C = var_21;
                    sp330 = D_006163D8;
loop_18:
                    if (func_0049D978(arg0) == 0) {
                        if (func_0049DA68(arg0, &D_006161A0, &sp330) != 0) {
                            var_20 = func_0046E658(var_18, var_21);
                        } else if (func_0049DA68(arg0, &D_006161A8, &D_007E18E0) != 0) {
                            sp360 = func_0046E670(var_18, &D_007E18E0);
                        } else if (func_0049DC88(arg0, &D_00616388, &sp370) == 0) {
                            func_0049DD10(arg0, &D_00616398, &sp380);
                        }
                        goto loop_18;
                    }
                    var_21 += 1;
                    func_0046E6F8(var_18, var_20, &sp330);
                } else if (func_0049D928(arg0, &D_006163A8) != 0) {
                    if (var_18 == 0) {
                        var_18 = func_0046DD18(sp394, &D_00616360);
                        if (var_18 != 0) {
                            func_004C7848(func_0046E650(var_18), &D_007E18B0);
                            if (sp398 > 0) {
                                func_0046E050(var_18, sp398);
                            }
                        }
                    }
                    sp33C = 0;
                    sp334 = -1;
                    sp330 = 0;
                    sp390 = 0;
loop_32:
                    temp_5 = var_22;
                    if (func_0049D978(arg0) == 0) {
                        if (func_0049DA68(arg0, &D_006162B0, &D_007E18E0) != 0) {
                            sp33C = func_0046E670(var_18, &D_007E18E0);
                        } else if ((func_0049DC00(arg0, &D_00616360, &sp338) == 0) && (func_0049DC00(arg0, &D_006163B8, &sp334) == 0) && (func_0049DC00(arg0, &D_006163C0, &sp390) != 0)) {
                            sp330 = sp390;
                        }
                        goto loop_32;
                    }
                    var_22 += 1;
                    func_0046E1D0(var_18, temp_5, &sp330);
                } else if ((func_0049DC00(arg0, &D_00616360, &sp394) == 0) && (func_0049DC00(arg0, &D_00616370, &sp398) == 0) && (func_0049DA68(arg0, &D_006161A0, &D_007E18B0) == 0) && (func_0049DF18(arg0, &D_006163C8, m2c_sp, sp394) != 0)) {
                    func_0046DE20(var_18, m2c_sp);
                }
                goto loop_39;
            }
            func_0046E218(var_18);
        }
        func_0049D028(arg0);
    }
    return var_18;
}
