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
s64 func_00297648(); /* extern */
s32 *func_002C6BD0();                               /* extern */
s64 func_0042AD58();                                /* extern */
s32 func_0042B328();                             /* extern */
s32 func_004443A0();    /* extern */
M2C_UNK func_00445270(); /* extern */
extern s32 D_00569224;
extern s32 D_00569228;
extern u64 D_007A7790;

void func_00445378(void) {
    M2C_UNK sp20;
    M2C_UNK sp30;
    M2C_UNK sp40;
    s32 sp60;
    s64 temp_3;
    u64 temp_18;

loop_8:
    if ((D_00569224 == 0) || (func_0042B328(D_00569228) == 0)) {
        D_007A7790 = (u64) (func_0042AD58() << 0x20) >> 0x20;
    } else {
        sp60 = 0x10;
        temp_3 = (s64) (func_00297648(D_00569228, m2c_sp, 0x20, 0, &sp20, &sp60) << 0x20) >> 0x20;
        if (temp_3 == -1) {
            if (*func_002C6BD0() == 0x7A) {
                goto block_6;
            }
        } else if (temp_3 >= 0x20) {
block_6:
            temp_18 = (u64) (func_0042AD58() << 0x20) >> 0x20;
            if (func_004443A0(m2c_sp, &sp30, &sp40) != 0) {
                func_00445270(&sp30, &sp40, &sp20, temp_18);
            }
            goto loop_8;
        }
    }
}
