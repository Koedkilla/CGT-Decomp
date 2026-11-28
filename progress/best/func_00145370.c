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
M2C_UNK func_0012BBF8();                            /* extern */
M2C_UNK func_001372E8();                     /* extern */
M2C_UNK func_001372F0();          /* extern */
M2C_UNK func_001388F8(); /* extern */
s32 func_00138918();                       /* extern */
M2C_UNK func_00145230();                            /* extern */

extern M2C_UNK func_001452C8;
extern M2C_UNK func_00145500;
extern M2C_UNK func_0032DE18;

void func_00145370(s32 arg0) {
    M2C_UNK sp20;
    s32 sp28;

    func_001388F8(m2c_sp, 0, 0, &func_00145500, 0);
    *(s32 *)0xF5A6F8 = func_00138918(m2c_sp);
    func_001388F8(&sp20, 1, 0, &func_001452C8, 0);
    sp28 = arg0;
    M2C_FIELD(&func_0032DE18, s32 *, 0xD80) = 0x14;
    func_00138918(&sp20);
    M2C_FIELD(&func_0032DE18, s32 *, 0xD70) = 0;
    func_001372E8(4);
    func_001372F0(((M2C_UNK *)0x0032E9B8), 0x67);
    func_00145230();
    func_0012BBF8();
}
