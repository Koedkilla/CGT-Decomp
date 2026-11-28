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
M2C_UNK func_0013FCD8();               /* extern */
M2C_UNK func_0013FD50();               /* extern */
extern void *D_00551AC8;
extern s32 D_00552070;
extern void *D_0055F9CC;

void func_001FDB30(void *arg0) {
    s32 temp_17;
    void *temp_18;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg0, void **, 0x4C);
    temp_2 = M2C_FIELD(temp_3, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3, s16 *, 0xF0));
    temp_18 = M2C_FIELD(arg0, void **, 0xDD4);
    temp_17 = M2C_FIELD(temp_2, s32 *, 4);
    func_0013FD50(D_00552070, temp_17, M2C_FIELD(temp_18, s32 *, 4));
    func_0013FCD8(D_00552070, temp_17, M2C_FIELD(temp_18, s32 *, 4));
    if (D_00551AC8 != NULL) {
        if (temp_18 != NULL) {

        }
        M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void *), 0xC)(0x57, m2c_sp);
    }
    temp_3_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
    M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, void *, M2C_UNK, M2C_UNK), 0xEC)(D_0055F9CC + M2C_FIELD(temp_3_2, s16 *, 0xE8), M2C_FIELD(temp_2, s32 *, 0x34), 0, 0, 0, -1, 0, D_0055F9CC, 0x447A0000, 0x3F800000);
}
