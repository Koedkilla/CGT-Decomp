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

M2C_UNK func_00190E68();             /* extern */
M2C_UNK func_001914E0(); /* extern */
extern M2C_UNK func_00337160;

void func_00176660(void *arg0) {
    u32 var_21;
    void *temp_16;
    void *temp_17;
    void *var_20;

    var_21 = 0;
    temp_17 = arg0 + 0x620;
    temp_16 = temp_17 + (M2C_FIELD(arg0, s32 *, 0x4EC) * 0x130);
    var_20 = temp_16 + 0x80;
    func_00190E68(temp_16 + 0x10, 0x10);
    func_001914E0(temp_16 + 0x20, 0xC7, 0xAE, 1U, 0xAF, 6U, 0xB0, 0U, 0xB1, 0, 0xB2, 0, 0xB4, 0, 0xB5, 0, 0);
    func_001914E0(temp_16 + 0x30, 0x88, 0x6E, 0U, 0x6F, 0U, 0x70, 0U, 0x71, 0xFF, 0x72, 0, 0x73, 0xFF, 0);
    func_001914E0(temp_16 + 0x40, 0xC2, 0x63, 0U, 0x64, 1U, 0x65, 0U, 0x66, 1, 0x67, 0x80, 0);
    func_001914E0(temp_16 + 0x50, 0x49, 0x9A, 0U, 0);
    func_001914E0(temp_16 + 0x60, 0, 0x9B, 4U, 0x9C, 0U, 0x9D, 0U, 0x9E, 0, 0x9F, 1, 0xA0, 0, 0xA1, 1, 0xA2, M2C_FIELD(&func_00337160, s32 *, 0x174), 0x67, 0, 0);
    func_001914E0(temp_16 + 0x70, 1, 0xA4, M2C_FIELD(temp_17, u8 *, 0x2B0), 0xA5, M2C_FIELD(temp_17, u8 *, 0x2B1), 0x64, M2C_FIELD(temp_17, u8 *, 0x2B2), 0x63, (s32) M2C_FIELD(temp_17, u8 *, 0x2B3), 0);
    do {
        var_21 += 1;
        func_001914E0(var_20, 5, 0);
        var_20 += 0x10;
    } while (var_21 < 0xAU);
}
