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
M2C_UNK func_004A4990();                /* extern */
M2C_UNK func_004C9058(); /* extern */
M2C_UNK func_004E64B8();            /* extern */
extern M2C_UNK D_0057A670;
extern s32 D_00623310;
extern s32 D_0062331C;
extern M2C_UNK D_00623328;
extern M2C_UNK D_00623380;
extern M2C_UNK D_007E1B40;
extern M2C_UNK D_007E1B50;

void func_004A4B78(s32 arg1, s32 arg2) {
    switch (D_00623310) {                           /* irregular */
    case 0:
        if (M2C_FIELD((&D_0057A670 + (M2C_FIELD(&D_007E1B50, s32 *, 0) * 0xC)), s32 *, 4) < 2) {
            func_004A4990(0, -3);
        } else {
            func_004C9058(m2c_sp, &D_00623328, &D_00623380 + 8, &D_007E1B40, &D_007E1B50 + 0x3C);
            func_004E64B8(M2C_FIELD(&D_007E1B50, s32 *, 0), M2C_FIELD(&D_007E1B50, s32 *, 4), m2c_sp);
            D_00623310 += 1;
        }
        break;
    case 1:
        if (arg2 == D_00623310) {
            if (arg1 >= 0) {
                func_004A4990(1, 0);
            } else {
                D_0062331C = arg1;
                func_004A4990(0, arg1);
            }
        }
        break;
    }
}
