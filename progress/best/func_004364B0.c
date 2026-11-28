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
s32 func_00296B10();       /* extern */
s32 func_00296FE0();            /* extern */
s64 func_00297598(); /* extern */
s32 func_0029B1C0();                       /* extern */
s32 func_0042AD58();                                /* extern */
M2C_UNK func_0042AEF0();                            /* extern */
M2C_UNK func_00436670();                /* extern */
M2C_UNK func_004371A8();                            /* extern */
s32 func_004371F8();                  /* extern */
M2C_UNK func_00437470();              /* extern */
s32 func_00437690(); /* extern */
M2C_UNK func_004C742C();        /* extern */
M2C_UNK func_004C7848();        /* extern */
extern M2C_UNK D_00568F08;
extern s32 D_00569110;
extern s32 D_00569114;
extern M2C_UNK D_00569118;
extern M2C_UNK *D_00569164;
extern s32 D_00569168;
extern s32 D_00569174;
extern M2C_UNK D_00569178;
extern M2C_UNK D_0060FCF8;
extern s32 D_007A73C0;

s32 func_004364B0(s32 arg0) {
    M2C_UNK sp10;
    M2C_UNK sp50;
    s32 temp_2;
    s32 var_2;
    s64 temp_5;

    var_2 = 1;
    if (D_007A73C0 == 1) {
        if (D_00569168 == 0) {
            func_004371A8();
        }
        func_0042AEF0();
        D_00569110 = func_0042AD58();
        if (D_00569114 != -1) {
            func_00436670(-1, D_00569114);
        }
        D_00569174 = 0;
        if (func_0029B1C0(&D_00569178) == 0xFFFFFFFF) {
            func_004C7848(&sp50, &D_00568F08);
            func_004C742C(&sp50, &D_0060FCF8);
            func_004C742C(&sp50, &D_00569178);
        } else {
            func_004C7848(&sp50, &D_00569178);
        }
        if (func_00437690(&sp50, 0x74E0, m2c_sp, 0) == 0) {
            return 2;
        }
        temp_2 = func_00296B10(2, 1, 6);
        D_00569114 = temp_2;
        if (temp_2 == -1) {
            return 1;
        }
        if (func_00296FE0(temp_2, m2c_sp, 0x10) != 0) {
            func_00436670();
            return 3;
        }
        temp_5 = (s64) (func_00297598(D_00569114, &sp10, 0x40, 0) << 0x20) >> 0x20;
        if (temp_5 > 0) {
            D_00569164 = &D_00569118;
            *(&sp10 + temp_5) = 0;
            func_00437470(&sp10, temp_5);
            return func_004371F8();
        }
        func_00436670();
        var_2 = 5;
        /* Duplicate return node #17. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
