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

M2C_UNK func_00138DEC();             /* extern */
extern void *D_0055F988;

void func_00138DA8(void *arg0, s32 arg1) {
    s32 temp_3;

    if (arg0 != NULL) {
        temp_3 = M2C_FIELD(arg0, s32 *, 0x50);
        if ((temp_3 & 1) == 1) {
            if (arg1 == 1) {
                M2C_FIELD(arg0, s32 *, 0x50) = (s32) (temp_3 | 8);
                M2C_FIELD(arg0, s32 *, 0xA8) = (s32) (M2C_FIELD(D_0055F988, s32 *, 0x14) + 0x64);
            }
        } else {
            func_00138DEC(1, arg0);
        }
    }
}
