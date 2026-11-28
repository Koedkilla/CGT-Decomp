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
M2C_UNK func_00156FB8();       /* extern */
M2C_UNK func_00157260();                            /* extern */
s32 func_001659C0();                                /* extern */
M2C_UNK func_0016CE58();                         /* extern */

extern M2C_UNK func_001573D0;
extern M2C_UNK func_00325290;
extern M2C_UNK func_0032F178;

void func_001572A8(void) {
    s32 *var_3;

    func_001388F8(m2c_sp, 0, 0, &func_001573D0, 0);
    *(s32 *)0xF60D14 = func_00138918(m2c_sp);
    func_00156FB8(*(s32 *)0xF60CD0, 0, 0xF60000);
    var_3 = &func_0032F178 + 0x184;
    if (func_001659C0() < 0) {
        if (!((*(s32 *)0x00325044) & 2)) {
            var_3 = &func_0032F178 + 0x184;
            goto block_3;
        }
        M2C_FIELD(&func_0032F178, s32 *, 0x184) = 0;
    } else {
block_3:
        *var_3 = 1;
    }
    M2C_FIELD(&func_0032F178, s32 *, 0x188) = 0;
    if (M2C_FIELD(&func_00325290, s32 *, 0x2C) != 0) {
        func_0016CE58(M2C_FIELD(&func_00325290, s32 *, 0x2C));
    }
    func_00157260();
}
