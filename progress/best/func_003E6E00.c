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
s32 func_003E7328();                                /* extern */
M2C_UNK func_003F3090(); /* extern */
extern s32 D_0055FA48;
extern M2C_UNK D_00662990;

void *func_003E6E00(void *arg0, s32 arg1) {
    s64 *sp4;
    s64 sp8;
    void *temp_18;

    temp_18 = (D_0055FA48 * 0x60) + (((func_003E7328() & 1) * 0x30) + &D_00662990);
    M2C_FIELD(temp_18, s32 *, 0xC) = 0x51000002;
    M2C_FIELD(temp_18, s32 *, 8) = 0x13000000;
    M2C_FIELD(temp_18, s32 *, 0) = 0x60000002;
    M2C_FIELD(temp_18, s64 *, 0x10) = (s64) ((0x8000 << 0x2D) | 0x8001);
    M2C_FIELD(temp_18, s64 *, 0x18) = 0xE;
    M2C_FIELD(temp_18, s32 *, 4) = 0;
    M2C_FIELD((temp_18 + 0x20), s64 *, 8) = 0x4C;
    func_003F3090(M2C_FIELD(arg0, s32 *, 0x14), m2c_sp, &sp4, 0xE);
    sp8 = *sp4;
    if (arg1 != 0) {
        M2C_FIELD(&sp8, s32 *, 4) = 0;
    } else {
        M2C_FIELD(&sp8, s32 *, 4) = 0xFFFFFFFF;
    }
    M2C_FIELD(temp_18, s64 *, 0x20) = sp8;
    return temp_18;
}
