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
M2C_UNK func_00138918();                      /* extern */
extern M2C_UNK func_0012BC98;
extern M2C_UNK func_0012BCC8;
extern M2C_UNK func_0012BD60;
extern M2C_UNK func_00325060;

void func_0012BCD8(s32 arg0, s32 arg1) {
    *(s32 *)0xF54408 = arg0;
    *(s32 *)0xF5440C = arg1;
    M2C_FIELD(&func_00325060, s32 *, 0x30) = 0x15E0;
    M2C_FIELD(&func_00325060, s32 *, 0x28) = 1;
    *(s32 *)0xF5445C = 4;
    M2C_FIELD(&func_00325060, s32 *, 0x2C) = 0;
    *(s32 *)0xF54458 = 0;
    func_001388F8(m2c_sp, 1, &func_0012BC98, &func_0012BD60, &func_0012BCC8, 0xF50000, 1, &func_00325060 + 0x28);
    func_00138918(m2c_sp);
}
