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
M2C_UNK func_00379180();           /* extern */
s32 func_00468680();                             /* extern */
M2C_UNK func_004686D0();             /* extern */
s32 func_00469270();                      /* extern */
M2C_UNK func_00469850();       /* extern */
M2C_UNK func_00469B50();                         /* extern */
M2C_UNK func_0046A718();      /* extern */
M2C_UNK func_0046AA30();                    /* extern */
M2C_UNK func_0046B608();      /* extern */
M2C_UNK func_0046B780();                    /* extern */
M2C_UNK func_0046B8A8();    /* extern */
M2C_UNK func_0046BB00();                         /* extern */
s32 func_0046C638();                             /* extern */
s32 func_0046C640();                             /* extern */
s32 func_0046C648();                             /* extern */
s32 func_0046E658();                        /* extern */
s32 func_0049CF30();                     /* extern */
M2C_UNK func_0049D028();                         /* extern */
s32 *func_0049D170();                   /* extern */
M2C_UNK func_0049D238();                    /* extern */
M2C_UNK func_0049D2D8();                    /* extern */
M2C_UNK func_004C7848();                      /* extern */
extern M2C_UNK D_00616068;

s32 func_0049E250(s32 arg0, s32 arg2) {
    s32 sp200;
    s32 sp204;
    s32 sp208;
    M2C_UNK sp20C;
    s32 sp210;
    s32 sp214;
    s32 sp218;
    s32 sp21C;
    s32 *temp_2;
    s32 *temp_2_10;
    s32 *temp_2_4;
    s32 *temp_2_7;
    s32 temp_16;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_2_5;
    s32 temp_2_6;
    s32 temp_2_8;
    s32 temp_2_9;
    s32 temp_5;
    s32 temp_5_2;
    s32 var_17;
    s32 var_17_2;
    s32 var_18;
    s32 var_18_2;
    s32 var_18_3;
    s32 var_18_4;
    s32 var_2;

    func_004C7848(m2c_sp);
    func_00379180(m2c_sp, &D_00616068);
    var_2 = 0;
    if (func_0049CF30(arg0, m2c_sp) != 0) {
        temp_2 = func_0049D170(arg0, 0x44);
        temp_2_2 = func_00469270(temp_2, arg2);
        temp_2_3 = func_0046C638(temp_2_2);
        if (temp_2_3 != 0) {
            var_18 = 0;
loop_8:
            if (var_18 < func_00468680(temp_2_3)) {
                temp_2_4 = func_0049D170(arg0, 8);
                var_17 = 0;
                func_004686D0(temp_2_3, var_18, temp_2_4);
                temp_2_5 = func_0046E658(arg2, *temp_2_4);
                func_0046A718(temp_2_2, temp_2_5, &sp200, &sp204);
                if (sp200 > 0) {
                    do {
                        temp_5 = var_17 * 0x10;
                        var_17 += 1;
                        func_0049D2D8(arg0, sp204 + temp_5);
                    } while (var_17 < sp200);
                }
                func_0046AA30(temp_2_2, temp_2_5);
                var_18 += 1;
                goto loop_8;
            }
        }
        temp_2_6 = func_0046C640(temp_2_2);
        if (temp_2_6 != 0) {
            var_18_2 = 0;
loop_16:
            if (var_18_2 < func_00468680(temp_2_6)) {
                temp_2_7 = func_0049D170(arg0, 8);
                var_17_2 = 0;
                func_004686D0(temp_2_6, var_18_2, temp_2_7);
                temp_2_8 = func_0046E658(arg2, *temp_2_7);
                func_0046B608(temp_2_2, temp_2_8, &sp200, &sp208);
                if (sp200 > 0) {
                    do {
                        temp_5_2 = var_17_2 * 0x10;
                        var_17_2 += 1;
                        func_0049D238(arg0, sp208 + temp_5_2);
                    } while (var_17_2 < sp200);
                }
                func_0046B780(temp_2_2, temp_2_8);
                var_18_2 += 1;
                goto loop_16;
            }
        }
        temp_2_9 = func_0046C648(temp_2_2);
        if (temp_2_9 != 0) {
            var_18_3 = 0;
            func_00469850(temp_2_2, &sp20C, &sp210);
loop_21:
            if (var_18_3 < func_00468680(temp_2_9)) {
                temp_2_10 = func_0049D170(arg0, 8);
                func_004686D0(temp_2_9, var_18_3, temp_2_10);
                var_18_3 += 1;
                func_0049D2D8(arg0, sp210 + (*temp_2_10 * 0x10));
                goto loop_21;
            }
            func_00469B50(temp_2_2);
        }
        if (M2C_FIELD(temp_2, s32 *, 0x40) > 0) {
            func_0046B8A8(temp_2_2, &sp214, &sp218, &sp21C);
            var_18_4 = 0;
            if (sp214 > 0) {
                do {
                    temp_16 = var_18_4 * 0x10;
                    var_18_4 += 1;
                    func_0049D238(arg0, sp218 + temp_16);
                    func_0049D2D8(arg0, sp21C + temp_16);
                } while (var_18_4 < sp214);
            }
            func_0046BB00(temp_2_2);
        }
        func_0049D028(arg0);
        var_2 = temp_2_2;
    }
    return var_2;
}
