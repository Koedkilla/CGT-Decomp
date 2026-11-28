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
M2C_UNK func_0010DD78();                      /* extern */
s32 func_0014E2A0();                                /* extern */
s32 func_001F8CF8();                 /* extern */
extern void *D_00551AC8;

void func_0014D868(void *arg0) {
    s32 sp4;

    if ((func_0014E2A0() != 0) && !(((u64) M2C_FIELD(arg0, u64 *, 0x620) >> 9) & 0xFF & 1) && (func_001F8CF8(M2C_FIELD(arg0, void **, 0x3E0), 0x400) != 0) && (M2C_FIELD(arg0, s32 *, 0x5C) & 1)) {
        if (D_00551AC8 != NULL) {
            sp4 = 1;
            M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void *, void *, s32), 0xC)(0xE2, m2c_sp, D_00551AC8, M2C_FIELD(M2C_FIELD(arg0, void **, 0x3E0), s32 *, 4));
        }
        if (1 == 1) {
            func_0010DD78(M2C_FIELD(arg0, void **, 0x3E0));
        }
    }
}
