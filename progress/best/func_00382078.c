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
M2C_UNK func_00382388();                 /* extern */
M2C_UNK func_00385548(); /* extern */
s32 func_0042C740();             /* extern */
M2C_UNK func_004C5DA0(); /* extern */
M2C_UNK func_004C9058(); /* extern */
extern void *D_005627C8;
extern M2C_UNK D_006073B8;
extern M2C_UNK D_006073C0;
extern s32 D_006521E0;

s32 func_00382078(void *arg0, s32 *arg2, s32 arg3) {
    M2C_UNK sp230;
    s32 temp_2;
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(D_005627C8, void **, 0x214);
    func_004C5DA0(m2c_sp, &D_006073B8, M2C_FIELD(temp_3, s32 (**)(void *, M2C_UNK, void *), 0xCC)(D_005627C8 + M2C_FIELD(temp_3, s16 *, 0xC8), 0, D_005627C8), arg3);
    temp_3_2 = M2C_FIELD(D_005627C8, void **, 0x214);
    func_004C9058(&sp230, &D_006073C0, M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK, void *), 0xCC)(D_005627C8 + M2C_FIELD(temp_3_2, s16 *, 0xC8), 0, D_005627C8), arg3);
    func_00385548(D_006521E0, arg2, m2c_sp, 1, 0x80FFFFFF);
    temp_2 = func_0042C740(M2C_FIELD(arg0, s32 *, 0x34), *arg2, &sp230);
    if (temp_2 == 0) {
        return 0;
    }
    func_00382388(arg0, temp_2);
    return 0x80003000;
}
