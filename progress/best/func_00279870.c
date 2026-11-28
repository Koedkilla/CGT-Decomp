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
M2C_UNK func_003E93F0();               /* extern */
M2C_UNK func_003EAC48();                    /* extern */
s32 func_004AB0C0();                   /* extern */
extern s32 D_0055F930;
extern void *D_0055F9CC;
extern void *D_0055FA44;
extern M2C_UNK D_00629050;
extern M2C_UNK D_00629060;

void func_00279870(void) {
    u32 sp4;
    u32 temp_2_3;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_4;
    void *temp_3;

    if (M2C_FIELD(&D_00629050, s32 *, 4) != 0x12345679) {
        M2C_FIELD(&D_00629050, s32 *, 4) = 0x12345679;
        return;
    }
    temp_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
    M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *, void *), 0x1A4)(D_0055F9CC + M2C_FIELD(temp_2, s16 *, 0x1A0), &D_00629050 + 8, D_0055F9CC);
    temp_2_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
    M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, void *, void *), 0x1BC)(D_0055F9CC + M2C_FIELD(temp_2_2, s16 *, 0x1B8), &D_00629050 + 0xC, D_0055F9CC);
    temp_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
    M2C_FIELD(temp_3, M2C_UNK (**)(void *, void *, void *, s32), 0x304)(D_0055F9CC + M2C_FIELD(temp_3, s16 *, 0x300), m2c_sp, D_0055F9CC, M2C_FIELD(&D_00629050, u32 *, 0x14) & 3);
    sp4 = 0;
loop_4:
    if (func_004AB0C0(D_0055FA44, &sp4) != 1) {
        temp_2_3 = sp4 + 1;
        sp4 = temp_2_3;
        if (temp_2_3 < 2U) {
            goto loop_4;
        }
    } else {
        temp_2_4 = M2C_FIELD(D_0055FA44, void **, 0x6C);
        M2C_FIELD(temp_2_4, M2C_UNK (**)(void *, u32 *, M2C_UNK *, void *), 0x4C)(D_0055FA44 + M2C_FIELD(temp_2_4, s16 *, 0x48), &sp4, &D_00629060, D_0055FA44);
    }
    func_003E93F0(D_0055F930, M2C_FIELD(&D_00629050, s32 *, 0x18), M2C_FIELD(&D_00629050, s32 *, 0x1C));
    func_003EAC48(D_0055F930, ((u32) M2C_FIELD(&D_00629050, u32 *, 0x14) >> 2) & 1);
    M2C_FIELD(&D_00629050, s32 *, 0) = (s32) (M2C_FIELD(&D_00629050, s32 *, 0) & ~0x10);
}
