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
M2C_UNK func_0015B5E8();               /* extern */
M2C_UNK func_0016C7F8(); /* extern */

extern M2C_UNK func_003271F0;

void func_00137A70(void) {
    s32 *var_18;
    s64 var_7;

    func_0015B5E8(((s32 *)0x00327338), &func_003271F0 + 0x14C);
    if ((*(s32 *)0x00327338) == M2C_FIELD(&func_003271F0, s32 *, 0x13C)) {
        var_18 = &func_003271F0 + 0x140;
        var_7 = M2C_FIELD(&func_003271F0, s32 *, 0x14C) + 0x10;
        if (M2C_FIELD(&func_003271F0, s32 *, 0x14C) != M2C_FIELD(&func_003271F0, s32 *, 0x140)) {
            goto block_4;
        }
    } else {
        var_18 = &func_003271F0 + 0x140;
        var_7 = M2C_FIELD(&func_003271F0, s32 *, 0x14C) + 0x10;
block_4:
        func_0016C7F8(*(s32 *)0xF54FC0, m2c_sp, 2, var_7, 0xD, (*(s32 *)0x00327338) + 0x10, 0xF, var_7);
        func_0016C7F8(*(s32 *)0xF54FC4, m2c_sp, 2);
        M2C_FIELD(&func_003271F0, s32 *, 0x13C) = (s32) (*(s32 *)0x00327338);
        *var_18 = M2C_FIELD(&func_003271F0, s32 *, 0x14C);
    }
}
