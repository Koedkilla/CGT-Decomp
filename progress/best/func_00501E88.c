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
s32 func_00298AB8();                /* extern */
M2C_UNK func_002A0890();          /* extern */
M2C_UNK func_002C7090();        /* extern */
M2C_UNK func_002C7190(); /* extern */
M2C_UNK func_004C7374();    /* extern */
M2C_UNK func_004C7E28();        /* extern */
M2C_UNK func_004F8DC0();          /* extern */
extern M2C_UNK D_0061ED70;
extern M2C_UNK D_0061EDC8;

s32 func_00501E88(s32 arg0, s32 arg1, void *arg2) {
    s32 sp14;
    s32 sp1C;
    s32 sp20;
    M2C_UNK spB0;
    M2C_UNK sp1B0;
    M2C_UNK sp2B0;
    M2C_UNK *var_17;
    M2C_UNK *var_19;
    M2C_UNK *var_5;
    M2C_UNK var_4;

    func_004C7374(m2c_sp, 0, 0xA8);
    func_004C7E28(m2c_sp, arg1, 0x10);
    if (func_00298AB8(arg0, (0xC0A8 << 0x10) | 0x6978, m2c_sp) < 0) {
        var_4 = 7;
        var_5 = &D_0061ED70;
        goto block_8;
    }
    var_19 = NULL;
    var_17 = NULL;
    if (sp1C != 0) {
        var_17 = &spB0;
        func_002C7190(2, &sp1C, var_17, 0x100);
        if (sp20 != 0) {
            var_19 = &sp1B0;
            func_002C7190(2, &sp20, var_19, 0x100);
        }
    }
    if (M2C_FIELD(arg2, s32 (**)(void *, M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *), 0x18) != NULL) {
        func_002C7190(2, &sp14, &sp2B0, 0x100);
        if (M2C_FIELD(arg2, s32 (**)(void *, M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *), 0x18)(arg2, 2, var_17, var_19, &sp2B0) < 0) {
            var_4 = 3;
            var_5 = &D_0061EDC8;
block_8:
            func_002A0890(var_4, var_5);
            return -1;
        }
        /* Duplicate return node #10. Try simplifying control flow for better match */
        return 0;
    }
    func_002C7090(var_17, var_19);
    func_004F8DC0(2, &sp2B0);
    return 0;
}
