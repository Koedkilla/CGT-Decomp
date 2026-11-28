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
s32 func_00162158();       /* extern */
M2C_UNK func_0022C6C0();             /* extern */
s32 func_00538A80();                          /* extern */
extern s8 D_0055F920;

void func_001FA8A0(void *arg0) {
    void *temp_2;

    if ((M2C_FIELD(arg0, u8 *, 0x11) == D_0055F920) && (func_00162158(arg0, m2c_sp, M2C_FIELD(arg0, s32 *, 0x770), *(s32 *)((func_00538A80(arg0 + 0x330) != 0) ? (arg0 + 0x420) : (arg0 + 0x350))) == 0)) {
        temp_2 = M2C_FIELD(arg0, void **, 0x4C);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK), 0x15C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x158), 1);
        func_0022C6C0(arg0, 1);
    }
}
