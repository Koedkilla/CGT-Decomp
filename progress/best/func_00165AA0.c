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

M2C_UNK func_00165B50();                 /* extern */
M2C_UNK func_00165DD0();                 /* extern */
s32 func_0019CC64();                     /* extern */

extern M2C_UNK func_00330398;

void func_00165AA0(void *arg0) {
    s32 temp_4;
    void *temp_5;

    if (M2C_FIELD(&func_00330398, s32 *, 0x3C4) < 0) {
        (*(s32 *)0x00330750) = 2;
        func_00165DD0(M2C_FIELD(&func_00330398, s32 *, 0x3C4), arg0);
        return;
    }
    temp_5 = &func_00330398 + 0x3C8;
    if (func_0019CC64(M2C_FIELD(&func_00330398, s32 *, 0x354) + (M2C_FIELD(&func_00330398, s32 *, 0x3C4) * 0x20C) + 0xC, arg0) == 0) {
        (*(s32 *)0x00330750) = 1;
        func_00165DD0();
        return;
    }
    temp_4 = M2C_FIELD(&func_00330398, s32 *, 0x3C8) + 1;
    M2C_FIELD(&func_00330398, s32 *, 0x3C8) = temp_4;
    if (temp_4 < M2C_FIELD(&func_00330398, s32 *, 0x35C)) {
        func_00165B50(temp_4, temp_5);
        return;
    }
    (*(s32 *)0x00330750) = 2;
    func_00165DD0(temp_4, temp_5);
}
