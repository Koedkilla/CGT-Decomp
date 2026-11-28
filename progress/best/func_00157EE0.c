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
s32 func_00138918();                       /* extern */
M2C_UNK func_00138AF8();              /* extern */
M2C_UNK func_001593A8();            /* extern */
extern M2C_UNK func_00157958;
extern M2C_UNK func_00157D18;
extern M2C_UNK func_00157E40;
extern M2C_UNK func_0032F178;

void func_00157EE0(s32 arg0) {
    M2C_UNK sp20;

    *(s32 *)0xF60EA0 = arg0;
    if (arg0 >= 0) {
        if (arg0 < 7) {
            func_001388F8(m2c_sp, 1, &func_00157E40, &func_00157D18, 0);
            M2C_FIELD(&func_0032F178, s32 *, 0x1EC) = func_00138918(m2c_sp);
            return;
        }
        if (arg0 < 0xE) {
            if (M2C_FIELD(&func_0032F178, s32 *, 0x1EC) != 0) {
                func_00138AF8(M2C_FIELD(&func_0032F178, s32 *, 0x1EC), &func_00157E40);
            }
            func_001388F8(&sp20, 1, &func_00157E40, &func_00157958, 0);
            func_00138918(&sp20);
            func_001593A8(0xFF, 0x14);
        }
    }
}
