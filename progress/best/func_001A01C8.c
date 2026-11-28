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
void *func_003192A0();                      /* extern */
M2C_UNK func_00360F30();                    /* extern */
extern s32 D_0055F9D0;

void func_001A01C8(s32 arg0, s32 arg1) {
    u32 temp_3;
    void *temp_17;
    void *temp_2;

    temp_17 = func_003192A0(D_0055F9C0, arg0);
    func_00360F30(D_0055F9D0, arg1);
    temp_3 = M2C_FIELD(temp_17, u32 *, 0);
    if ((temp_3 < 2U) || (temp_3 == 6)) {
        temp_2 = M2C_FIELD(temp_17, void **, 0x4C);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK), 0x74)(temp_17 + M2C_FIELD(temp_2, s16 *, 0x70), m2c_sp, 1, 1, 0, 0, 0x44480000);
    }
}
