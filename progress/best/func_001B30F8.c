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
extern void *D_00551AC8;

void func_001B30F8(void *arg1) {
    M2C_UNK (*temp_3)(void *);

    if (arg1 != NULL) {
        if (D_00551AC8 != NULL) {
            M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void *, void *, s32, u16, s32), 0xC)(0x71, m2c_sp, D_00551AC8, M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(arg1, u16 *, 0x24), 0);
        }
        temp_3 = M2C_FIELD(arg1, M2C_UNK (**)(void *), 0x30);
        M2C_FIELD(arg1, s32 *, 0x28) = 4;
        if (temp_3 != NULL) {
            temp_3(arg1);
        }
        M2C_FIELD(arg1, s32 *, 0x28) = 6;
    }
}
