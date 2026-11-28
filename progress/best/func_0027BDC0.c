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
s32 func_003C1AB0();        /* extern */
M2C_UNK func_003D7658();                /* extern */
extern void *D_0055F9CC;
extern M2C_UNK D_00629050;

void func_0027BDC0(void *arg0) {
    M2C_UNK var_16;
    s32 temp_2;
    u8 temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg0, u8 *, 0x74);
    var_16 = 0;
    switch (temp_3) {                               /* irregular */
    case 0:
        var_16 = 0x45284259;
        break;
    case 1:
        var_16 = 0x35E4737F;
        break;
    case 2:
        var_16 = 0x1587853C;
        break;
    }
    temp_2 = (M2C_FIELD(&D_00629050, s32 *, 0x14) & ~3) | (M2C_FIELD(arg0, u8 *, 0x74) & 3);
    M2C_FIELD(&D_00629050, s32 *, 0x14) = temp_2;
    temp_3_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
    M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, void *, void **, void *, M2C_UNK, s32), 0x304)(D_0055F9CC + M2C_FIELD(temp_3_2, s16 *, 0x300), m2c_sp, &D_0055F9CC, D_0055F9CC, -4, temp_2 & 3);
    func_003D7658(func_003C1AB0(arg0 + 0x40, 0x8ED7926D, 0), var_16);
}
