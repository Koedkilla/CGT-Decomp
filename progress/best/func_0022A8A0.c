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
M2C_UNK func_002D4CA8();                      /* extern */
M2C_UNK func_002D6CF8();        /* extern */
M2C_UNK func_002D6DC8();     /* extern */
M2C_UNK func_004C7374();    /* extern */

void func_0022A8A0(void *arg0, s128 *arg1, s32 arg2) {
    M2C_FIELD(arg0, s64 *, 0x1460) = (s64) (M2C_FIELD(arg0, s64 *, 0x1460) | (0x8000 << 0x1A));
    func_002D4CA8(M2C_FIELD(arg0, void **, 0x2C));
    func_004C7374(m2c_sp, 0, 0xA0);
    func_002D6DC8(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x234), 0, arg2, *arg1);
    func_002D6CF8(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x234), 0, m2c_sp);
}
