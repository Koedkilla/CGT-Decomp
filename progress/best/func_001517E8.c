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
M2C_UNK func_001388F8(); /* extern */
s32 func_00138918();                          /* extern */
M2C_UNK func_001510A8();                /* extern */
M2C_UNK func_00151650();               /* extern */
extern M2C_UNK func_001518E8;
extern M2C_UNK func_00324FC0;
extern M2C_UNK func_0032DE18;
extern M2C_UNK func_00330398;

void func_001517E8(void) {
    s32 *var_4;

    func_001388F8(m2c_sp, 0, 0, &func_001518E8, 0);
    var_4 = (s32 *)0xF60000;
    *(s32 *)0xF5FDB8 = func_00138918(m2c_sp);
    if (M2C_FIELD(&func_00324FC0, s32 *, 0x80) & 1) {
        var_4 = (s32 *)2;
        if (M2C_FIELD(&func_00330398, s32 *, 0x370) == 2) {
            *(s32 *)0xF600C0 = 1;
        }
    }
    if (M2C_FIELD(&func_00324FC0, s32 *, 0x80) & 2) {
        var_4 = (s32 *)2;
        if (M2C_FIELD(&func_00330398, s32 *, 0x37C) == 2) {
            *(s32 *)0xF600C4 = 1;
        }
    }
    if (M2C_FIELD(&func_00324FC0, s32 *, 0x80) & 4) {
        *(s32 *)0xF600C8 = 1;
    }
    M2C_FIELD(&func_0032DE18, s32 *, 0xF4C) = 0;
    func_00151650(var_4, &func_00324FC0 + 0x80);
    func_001510A8(*(s32 *)0xF5FD78, 0);
}
