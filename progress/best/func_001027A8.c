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
M2C_UNK func_001022E8();                   /* extern */
M2C_UNK func_001025E0();                      /* extern */
s32 func_00102790();                         /* extern */
M2C_UNK func_001028C8(); /* extern */
M2C_UNK func_0019C8DC();    /* extern */
extern M2C_UNK func_00102BF0;
extern M2C_UNK func_0037FF10;

void func_001027A8(void) {
    M2C_UNK sp10;

    func_0019C8DC(m2c_sp, 1, 0x20);
    func_001028C8(1, &sp10, func_00102790(0), 0xB4, 0x32, 0.8f);
    func_001025E0(m2c_sp);
    func_001028C8(1, &sp10, func_00102790(1), 0xB4, 0x41, 0.8f);
    func_001025E0(m2c_sp);
    func_00102790(3);
    if (*M2C_FIELD(&func_0037FF10, s32 **, 0x20) == 0) {
        func_001028C8(3, &sp10);
    } else {
        func_001028C8(0, &sp10);
    }
    func_001025E0(m2c_sp);
    func_001022E8(&func_00102BF0);
}
