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
s32 func_00282F80();                    /* extern */
extern void *D_00551AC8;
extern s32 D_00552E58;
extern void *D_0055F9CC;

s32 func_002600B0(void *arg0) {
    s32 sp0;
    s32 var_2;
    s64 temp_5;
    void *temp_2;
    void *temp_6;

    if (((D_00551AC8 == NULL) || (sp0 = 1, M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void *), 0xC)(0xE3, m2c_sp), var_2 = 0, (sp0 != 0))) && ((func_00282F80(0x1A, M2C_FIELD(arg0, s32 *, 0x78)) != 0) || (var_2 = 0, (func_00282F80(0x1C, M2C_FIELD(arg0, s32 *, 0x78)) != 0)))) {
        temp_6 = M2C_FIELD(arg0, void **, 0x88);
        temp_5 = M2C_FIELD(temp_6, s64 *, 0x120);
        var_2 = 1;
        if (((temp_5 >> 0x20) & 1) == 1) {
            M2C_FIELD(temp_6, s64 *, 0x120) = (s64) (temp_5 & ((0xBFFFFFFF * 4) | 3));
            temp_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
            M2C_FIELD(temp_2, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK, void *), 0xF4)(D_0055F9CC + M2C_FIELD(temp_2, s16 *, 0xF0), D_00552E58, 0x914, 0, D_0055F9CC);
            var_2 = 0;
        }
    }
    return var_2;
}
