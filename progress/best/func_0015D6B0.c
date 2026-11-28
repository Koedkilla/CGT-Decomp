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
s32 func_00181698();                                /* extern */
s32 func_00181880();                                /* extern */
extern void *D_0055F98C;
extern void *D_0055FA44;

void func_0015D6B0(void *arg0, s32 arg1) {
    void *temp_3;

    if ((func_00181698() == 1) && (D_0055FA44 != NULL)) {
        temp_3 = M2C_FIELD(D_0055FA44, void **, 0x6C);
        M2C_FIELD(temp_3, M2C_UNK (**)(void *, void *, s32), 0x2C)(D_0055FA44 + M2C_FIELD(temp_3, s16 *, 0x28), m2c_sp, 0);
    }
    if (((func_00181698() != 1) || (func_00181880() != 0)) && (M2C_FIELD(arg0, s32 *, 0x6C) == 0)) {
        M2C_FIELD(arg0, s32 *, 0x6C) = (s32) (M2C_FIELD(D_0055F98C, s32 *, 0x14) + arg1);
    }
}
