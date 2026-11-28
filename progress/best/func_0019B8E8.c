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
extern void *D_0055F9CC;
extern M2C_UNK D_006290BC;

s32 func_0019B8E8(s32 arg0, s32 arg3) {
    M2C_UNK *var_5;
    s32 (*var_2_2)(void *, M2C_UNK *, void *, s32);
    s32 var_2;
    s32 var_7;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *var_4;

    var_7 = arg3;
    if (arg0 == -2) {
        var_5 = &D_006290BC;
        temp_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
        var_2_2 = M2C_FIELD(temp_3, s32 (**)(void *, M2C_UNK *, void *, s32), 0x1F4);
        var_4 = D_0055F9CC + M2C_FIELD(temp_3, s16 *, 0x1F0);
        goto block_4;
    }
    temp_2 = func_003192A0(D_0055F9C0, arg0);
    var_2 = 1;
    if (temp_2 != NULL) {
        var_7 = M2C_FIELD(temp_2, s32 *, 0x40);
        var_5 = m2c_sp;
        temp_3_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
        var_4 = D_0055F9CC + M2C_FIELD(temp_3_2, s16 *, 0x1F0);
        var_2_2 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK *, void *, s32), 0x1F4);
block_4:
        var_2 = var_2_2(var_4, var_5, D_0055F9CC, var_7);
    }
    return var_2;
}
