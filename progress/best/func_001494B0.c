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
M2C_UNK func_001350C8(); /* extern */
M2C_UNK func_001388F8(); /* extern */
M2C_UNK func_00138918();           /* extern */
s32 func_0013C418();              /* extern */
M2C_UNK func_149590();                              /* extern */

extern M2C_UNK func_0014A990;
extern M2C_UNK func_0014A9C0;
extern M2C_UNK func_0014AB48;
extern M2C_UNK func_00325060;
extern M2C_UNK func_0032DE18;

void func_001494B0(s32 arg0) {
    if (arg0 < 0) {
        func_149590();
        return;
    }
    switch (M2C_FIELD(&func_0032DE18, s32 *, 0xE28)) { /* irregular */
    case 1:
        func_001350C8(4, 0x1F4, 0xFA, func_0013C418(0x84), 0, M2C_FIELD(&func_00325060, s32 *, 0x24));
        break;
    case 2:
        func_001350C8(4, 0x1F4, 0xFA, func_0013C418(0x85, &func_0014A990), 0, M2C_FIELD(&func_00325060, s32 *, 0x24));
        break;
    }
    func_001388F8(m2c_sp, 1, &func_0014A990, &func_0014A9C0, &func_0014AB48);
    func_00138918(m2c_sp, ((M2C_UNK *)0x00149590));
}
