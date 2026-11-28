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

void func_0016DB78(void *arg0) {
    void *temp_16;

    temp_16 = arg0 + ((M2C_FIELD(arg0, s32 *, 0x4EC) << 9) + 0xD0);
    func_00190E68(temp_16 + 0x120, 0xC);
    func_001914E0(temp_16 + 0x130, 0xC7, 0xAE, 1, 0xAF, 6, 0xB0, 0, 0xB1, 0, 0xB2, 0, 0xB4, 0, 0xB5, 0, 0);
    func_001914E0(temp_16 + 0x140, 0xC2, 0x63, 0, 0x64, 1, 0x65, 0, 0x66, 1, 0x67, 0x80, 0);
    func_001914E0(temp_16 + 0x150, 0x49, 0x9A, 0, 0);
    func_001914E0(temp_16 + 0x160, 0, 0x9B, 4, 0x9C, 1, 0x9D, 0, 0x9E, 0, 0x9F, M2C_FIELD(arg0, s32 *, 0x5DC), 0xA0, 0, 0xA1, 1, 0xA2, M2C_FIELD(&func_00337160, s32 *, 0x174), 0x67, 0, 0);
    func_001914E0(temp_16 + 0x170, 1, 0);
    func_001914E0(temp_16 + 0x180, 5, 0);
    func_001914E0(temp_16 + 0x190, 1, 0);
    func_001914E0(temp_16 + 0x1A0, 5, 0);
    func_001914E0(temp_16 + 0x1B0, 1, 0);
    func_001914E0(temp_16 + 0x1C0, 5, 0);
    func_001914E0(temp_16 + 0x1D0, 1, 0);
    func_001914E0(temp_16 + 0x1E0, 5, 0);
}
