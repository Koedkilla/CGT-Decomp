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
M2C_UNK func_0012F4F0();              /* extern */
M2C_UNK func_004BECC8();                    /* extern */
M2C_UNK func_004C27A0(); /* extern */

s32 func_0012F298(void *arg0, s128 *arg1, s32 arg2, s32 arg3) {
    void *temp_8;

    temp_8 = M2C_FIELD(arg0, void **, 0x138);
    if (temp_8 != NULL) {
        if (M2C_FIELD(arg0, s32 *, 0x1D0) == 0) {
            if (M2C_FIELD(arg0, s32 *, 0x1C4) != 0) {
                M2C_FIELD(arg0, s128 *, 0xA0) = (s128) M2C_FIELD(((M2C_FIELD(arg0, u16 *, 0x13C) * 0x30) + temp_8), s128 *, 0x150);
                return 0;
            }
            *arg1 = M2C_FIELD(((M2C_FIELD(arg0, u16 *, 0x13C) * 0x30) + temp_8), s128 *, 0x150);
            func_004C27A0(arg1, m2c_sp, arg2, temp_8, *arg1);
            func_004BECC8(arg2, arg3);
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x138), u16 *, 0x320) & 1) {
                func_0012F4F0(arg0, arg1);
            }
            return 1;
        }
        goto block_4;
    }
block_4:
    return 0;
}
