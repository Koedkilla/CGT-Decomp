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
s32 func_00320298();                  /* extern */
s32 func_003D33C0();                  /* extern */
s32 func_004BD800();                    /* extern */
M2C_UNK func_004C5510();              /* extern */
M2C_UNK func_004C71CC(); /* extern */
extern s32 D_005520AC;

void func_003D8B68(void *arg0, void **arg1, void *arg2) {
    M2C_UNK sp100;
    M2C_UNK sp200;
    s32 sp300;
    s32 sp304;
    s32 sp308;
    s32 sp30C;
    M2C_UNK temp_7;
    s32 temp_2_4;
    s32 temp_2_5;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_4;
    void *temp_5;
    void *temp_6;

    sp300 = 0;
    temp_2 = *arg1;
    sp304 = 0;
    sp300 = M2C_UNALIGNED32(M2C_FIELD(temp_2, M2C_UNK *, 0));
    temp_5 = temp_2 + 4;
    *arg1 = temp_5;
    if (sp300 > 0) {
        func_004C71CC(m2c_sp, temp_5, sp300);
        *(m2c_sp + sp300) = 0;
        *arg1 += sp300;
        M2C_FIELD(arg0, s32 *, 0) = func_003D33C0(M2C_FIELD(arg2, s32 *, 8), m2c_sp);
    }
    temp_4 = *arg1;
    sp304 = M2C_UNALIGNED32(M2C_FIELD(temp_4, M2C_UNK *, 0));
    *arg1 = temp_4 + 4;
    if (sp304 > 0) {
        temp_2_2 = temp_4 + 8;
        if (M2C_FIELD(arg0, s32 *, 0) != 0) {
            sp308 = 0;
            sp308 = M2C_UNALIGNED32(M2C_FIELD(temp_4, M2C_UNK *, 4));
            *arg1 = temp_2_2;
            func_004C71CC(&sp100, temp_2_2, sp304);
            *(&sp100 + sp304) = 0;
            *arg1 += sp304;
            M2C_FIELD(arg0, s32 *, 4) = sp308;
        }
    }
    sp30C = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(*arg1, M2C_UNK *, 0));
    temp_2_3 = *arg1;
    temp_6 = temp_2_3 + 8;
    *arg1 = temp_2_3 + 4;
    temp_7 = M2C_UNALIGNED32(M2C_FIELD(temp_2_3, M2C_UNK *, 4));
    sp30C = temp_7;
    *arg1 = temp_6;
    func_004C71CC(&sp200, temp_6, sp30C, temp_7);
    *(&sp200 + sp30C) = 0;
    *arg1 += sp30C;
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        temp_2_4 = func_00320298(D_005520AC, &sp200);
        if (temp_2_4 == 0xFFFFFFFF) {
            M2C_FIELD(arg0, s32 *, 8) = 0;
            return;
        }
        M2C_FIELD(arg0, s32 *, 8) = temp_2_4;
        return;
    }
    temp_2_5 = func_004BD800((sp30C + 1) * 2, 0x79);
    M2C_FIELD(arg0, s32 *, 0x10) = temp_2_5;
    func_004C5510(temp_2_5, &sp200);
}
