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
s32 func_0035A2D8();             /* extern */
M2C_UNK func_0035A678();                         /* extern */
M2C_UNK func_0035A8B8();               /* extern */
s32 func_0035AA60();             /* extern */
void *func_00375770();                /* extern */
M2C_UNK func_003757B0(); /* extern */
M2C_UNK func_00375E20();        /* extern */
M2C_UNK func_00379180();        /* extern */
M2C_UNK func_004C7374(); /* extern */
M2C_UNK func_004C7848();              /* extern */
extern s32 D_00554440;
extern s32 D_00554444;
extern s32 D_00554448;
extern s32 D_0055F990;
extern s32 D_00561718;
extern M2C_UNK D_005EF410;
extern M2C_UNK D_005EF418;
extern M2C_UNK D_005EF428;
extern M2C_UNK D_005EF438;
extern M2C_UNK D_005EF450;

void func_00168CA0(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp200;
    s32 temp_4;

    func_004C7374(m2c_sp, 0, 0x200);
    func_004C7374(&sp200, 0, 0x200);
    func_004C7848(&sp200, arg0);
    func_00379180(&sp200, &D_005EF410);
    func_00375E20(&sp200, m2c_sp);
    temp_4 = D_0055F990;
    if (func_0035A2D8(D_0055F990, m2c_sp, arg1) == 0) {
        if (arg2 == 0) {
            func_003757B0(func_00375770(temp_4, &D_005EF418), m2c_sp, m2c_sp, 0, 0);
        }
    }
    D_00554440 = func_0035AA60(temp_4, &D_005EF418, arg1);
    D_00554444 = func_0035AA60(D_0055F990, &D_005EF428, arg1);
    D_00554448 = func_0035AA60(D_0055F990, &D_005EF438, arg1);
    D_00561718 = func_0035AA60(D_0055F990, &D_005EF450, arg1);
    M2C_FIELD(func_00375770(), s32 *, 0x118) = 0;
    func_0035A8B8(D_0055F990, arg1, arg2);
    M2C_FIELD(func_00375770(), s32 *, 0x118) = 1;
    if (arg2 == 0) {
        func_0035A678(D_0055F990);
    }
}
