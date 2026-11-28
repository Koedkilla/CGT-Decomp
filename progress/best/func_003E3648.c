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
M2C_UNK func_00376EB8(); /* extern */
M2C_UNK func_00379B30();                      /* extern */
M2C_UNK func_003E30F0(); /* extern */
M2C_UNK func_004C5F80();          /* extern */
s32 func_004C7C60();      /* extern */
extern M2C_UNK D_0060B188;
extern M2C_UNK D_0060B190;

s32 func_003E3648(s32 arg0, s32 arg1) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    s32 sp34;
    s32 sp38;
    s32 sp3C;
    s32 sp40;
    s32 sp44;
    s32 sp48;
    s32 sp4C;
    s32 sp50;
    s32 sp54;
    s32 sp58;
    s32 var_22;

    func_00379B30(m2c_sp);
    if (func_004C7C60(m2c_sp, &D_0060B188, 4) != 0) {
        func_004C5F80(0, &D_0060B190);
        return 0;
    }
    func_00376EB8(&sp40, 4, 1, arg1);
    var_22 = 0;
    if (sp40 > 0) {
        do {
            var_22 += 1;
            func_00376EB8(&sp44, 4, 1, arg1);
            func_00376EB8(&sp48, 4, 1, arg1);
            func_00376EB8(&sp4C, 4, 1, arg1);
            func_00376EB8(&sp50, 4, 1, arg1);
            func_00376EB8(&sp54, 4, 1, arg1);
            sp10 = sp48;
            sp14 = sp4C;
            sp18 = sp50;
            sp1C = sp54;
            func_00376EB8(&sp48, 4, 1, arg1);
            func_00376EB8(&sp4C, 4, 1, arg1);
            func_00376EB8(&sp50, 4, 1, arg1);
            func_00376EB8(&sp54, 4, 1, arg1);
            sp20 = sp48;
            sp24 = sp4C;
            sp28 = sp50;
            sp2C = sp54;
            func_00376EB8(&sp58, 4, 1, arg1);
            func_00376EB8(&sp48, 4, 1, arg1);
            func_00376EB8(&sp4C, 4, 1, arg1);
            func_00376EB8(&sp50, 4, 1, arg1);
            func_00376EB8(&sp54, 4, 1, arg1);
            sp30 = sp48;
            sp34 = sp4C;
            sp38 = sp50;
            sp3C = sp54;
            func_003E30F0(arg0, &sp10, &sp20, &sp30, 0, &sp44, sp58);
        } while (var_22 < sp40);
    }
    return 1;
}
