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
s32 func_0042BEB8();                   /* extern */
M2C_UNK func_0042C7C0(); /* extern */

void func_0037CC50(void *arg1, void *arg2) {
    s32 sp4;
    M2C_UNK var_5;
    M2C_UNK var_6;
    s32 temp_2;

    if (M2C_FIELD(arg1, s32 *, 0) == 0) {
        M2C_FIELD(arg2, s32 *, 0x7C4) = 0xB;
        M2C_FIELD(arg2, s32 *, 0x298) = (s32) M2C_FIELD(arg1, s32 *, 4);
        func_0042C7C0(M2C_FIELD(arg2, s32 *, 0x860), 1, m2c_sp, arg1, 0x40F);
        return;
    }
    temp_2 = func_0042BEB8(&sp4, arg1);
    if (temp_2 != 0) {
        if ((temp_2 < 5) && (var_5 = 2, (temp_2 >= 0))) {
            var_6 = 0x80003000;
        } else {
            var_5 = 2;
            var_6 = 0x80003000;
        }
        goto block_33;
    }
    switch (sp4) {                                  /* irregular */
    case 0x101:
        var_5 = 0;
        var_6 = 0x80003005;
block_33:
        M2C_FIELD(M2C_FIELD(arg2, void **, 0x214), M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK), 0x274)(arg2 + M2C_FIELD(M2C_FIELD(arg2, void **, 0x214), s16 *, 0x270), var_5, var_6, 0, 0);
        return;
    case 0x103:
        var_5 = 0;
        var_6 = 0x8000400C;
        goto block_33;
    case 0x104:
        var_5 = 0;
        var_6 = 0x8000400D;
        goto block_33;
    case 0x106:
        var_5 = 0;
        var_6 = 0x8000400F;
        goto block_33;
    case 0x108:
        var_5 = 0;
        var_6 = 0x80004010;
        goto block_33;
    case 0x105:
    case 0x109:
    case 0x102:
        var_5 = 0;
        var_6 = 0x8000400E;
        goto block_33;
    case 0x5:
        /* fallthrough */
    case 0x107:
        var_5 = 0;
        var_6 = 0x80003006;
        goto block_33;
    default:
        M2C_FIELD(M2C_FIELD(arg2, void **, 0x214), M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK), 0x274)(arg2 + M2C_FIELD(M2C_FIELD(arg2, void **, 0x214), s16 *, 0x270), 0, 0x80003000, 0, 0);
        /* fallthrough */
        return;
    }
}
