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
M2C_UNK func_002E28A8();                       /* extern */
M2C_UNK func_004AD648();     /* extern */
extern s32 D_0055F6C0;
extern s32 D_0055F6C4;
extern void *D_0055F9CC;
extern u32 D_00636578;

s32 func_002E6AC0(s32 arg1, M2C_UNK (*arg2)(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK), s32 arg3, s32 arg4) {
    s32 sp0;
    s32 temp_2_2;
    void *temp_2;

    sp0 = arg4;
    func_002E28A8(&D_00636578);
    temp_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
    M2C_FIELD(temp_2, M2C_UNK (**)(void *, s32, void *, u32), 0x174)(D_0055F9CC + M2C_FIELD(temp_2, s16 *, 0x170), arg1, m2c_sp, D_00636578);
    if (((u32) D_00636578 >= 0x7DU) == 1) {
        func_004AD648(D_0055F9CC + 0x3BB4, arg1, sp0, &D_00636578);
    }
    if (arg2 != NULL) {
        temp_2_2 = D_0055F6C4;
        if (!(D_0055F6C4 & 3)) {
            arg2(arg3, D_0055F6C0, 0, 1, 0);
        }
        D_0055F6C4 = temp_2_2 + 1;
    }
    return 1;
}
