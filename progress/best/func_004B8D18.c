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
M2C_UNK func_0035A4A0();         /* extern */
M2C_UNK func_00379180();        /* extern */
M2C_UNK func_004B77E0();       /* extern */
M2C_UNK func_004BC648(); /* extern */
s32 func_004C6338();                       /* extern */
s32 func_004C6458();                         /* extern */
M2C_UNK func_004C742C();        /* extern */
s32 func_004C76FC();            /* extern */
M2C_UNK func_004C7848();        /* extern */
s32 func_004C7960();                       /* extern */
s32 func_004CC268();               /* extern */
M2C_UNK func_004CC2E8();           /* extern */
extern s32 D_0055F990;
extern M2C_UNK D_00616F60;
extern M2C_UNK D_00616F68;
extern M2C_UNK D_00616F70;

s32 func_004B8D18(s32 arg0, M2C_UNK *arg1, s32 arg2, s32 arg3) {
    M2C_UNK sp200;
    u8 sp300;
    M2C_UNK sp301;
    s32 sp340;
    s32 sp344;
    s32 temp_18;
    s32 var_2;

    sp340 = arg2;
    temp_18 = func_004C7960(arg1);
    func_004C7848(&sp200, arg1);
    if (func_004CC268(&sp200 + (temp_18 - 4), &D_00616F60) != 0) {
        func_004C742C(&sp200, &D_00616F60);
    } else {
        func_004CC2E8(&sp200 + (temp_18 - 3), &D_00616F60);
    }
    if (func_004C6458(0x77) == 0x78) {
        var_2 = 0;
        if (func_004C76FC(&sp200, &D_00616F68) != 0) {
            if (arg3 == 0) {
                func_004B77E0(arg0, &sp200, &sp340);
            }
            func_004C7848(m2c_sp, arg1);
            func_00379180(m2c_sp, &D_00616F70);
            func_0035A4A0(D_0055F990, m2c_sp, func_004C6338(m2c_sp));
            return 0;
        }
        /* Duplicate return node #9. Try simplifying control flow for better match */
        return var_2;
    }
    sp300 = (u8) sp340;
    func_004C7848(&sp301, &sp200);
    func_004BC648(arg0 + 0x4A1C, 0x12, 1, &sp300, 0x40, &sp344, 4);
    func_004C7848(m2c_sp, arg1);
    func_00379180(m2c_sp, &D_00616F70);
    func_0035A4A0(D_0055F990, m2c_sp, sp344);
    var_2 = sp344;
    return var_2;
}
