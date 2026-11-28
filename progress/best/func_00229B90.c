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
extern void *D_0055F9CC;

void func_00229B90(void *arg0, s128 *arg1) {
    s32 temp_3;
    void *temp_2;
    void *temp_2_2;

    temp_3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24);
    if ((temp_3 != 0) && (temp_3 != 1)) {
        if (M2C_FIELD(arg0, s32 *, 0x7EC) != 0) {
            temp_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
            M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *, void *, void *), 0x124)(D_0055F9CC + M2C_FIELD(temp_2, s16 *, 0x120), arg0 + 0x7EC, m2c_sp, D_0055F9CC);
        }
        if (M2C_FIELD(arg0, s32 *, 0x7F0) != 0) {
            temp_2_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
            M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, void *, void *, void *), 0x124)(D_0055F9CC + M2C_FIELD(temp_2_2, s16 *, 0x120), arg0 + 0x7F0, m2c_sp, D_0055F9CC);
        }
    }
}
