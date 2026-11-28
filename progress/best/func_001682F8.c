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

M2C_UNK func_0012AA50(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0016CE78(s32);                         /* extern */

extern M2C_UNK func_003271F0;

void func_001682F8(void) {
    s32 temp_4;
    s32 temp_4_2;

    if (M2C_FIELD(&func_003271F0, s32 *, 0x40) != 0) {
        func_0012AA50(M2C_FIELD(&func_003271F0, s32 *, 0x40), 0, 0);
    }
    if (M2C_FIELD(&func_003271F0, s32 *, 0x48) != 0) {
        func_0012AA50(M2C_FIELD(&func_003271F0, s32 *, 0x48), 0, 0);
    }
    if (*(s32 *)0xF66DF8 != 0) {
        temp_4 = *(s32 *)0xF66DC8;
        if (temp_4 != 0) {
            func_0016CE78(temp_4);
        }
    }
    if ((*(s32 *)0x00325044) & 2) {
        temp_4_2 = *(s32 *)0xF66DCC;
        if (temp_4_2 != 0) {
            func_0016CE78(temp_4_2);
        }
    }
}
