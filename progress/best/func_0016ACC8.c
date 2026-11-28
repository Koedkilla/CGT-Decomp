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

M2C_UNK func_00190E68();                /* extern */
M2C_UNK func_001914E0(); /* extern */
extern M2C_UNK func_00337160;

void func_0016ACC8(void *arg0) {
    s32 temp_16;
    s32 temp_2;
    void *var_2;
    void *var_3;

    temp_16 = M2C_FIELD(arg0, s32 *, 0x910);
    func_00190E68(temp_16 + 0x10, 5);
    func_001914E0(temp_16 + 0x20, 0xC7, 0xAE, 1, 0xAF, 6, 0xB0, 0, 0xB1, 0, 0xB2, 0, 0xB4, 0, 0xB5, 0, 0);
    func_001914E0(temp_16 + 0x30, 0x88, 0x6E, 0, 0x6F, 0, 0x70, 0, 0x71, 0xFF, 0x72, 0, 0x73, 0xFF, 0);
    func_001914E0(temp_16 + 0x40, 0xC2, 0x63, 0, 0x64, 2, 0x65, 0, 0x66, 1, 0x67, 0x80, 0);
    func_001914E0(temp_16 + 0x50, 0x49, 0x9A, 0, 0);
    func_001914E0(temp_16 + 0x60, 0, 0x9B, 2, 0x9C, 0, 0x9D, 0, 0x9E, 0, 0x9F, 0, 0xA0, 1, 0xA1, 1, 0xA2, M2C_FIELD(&func_00337160, s32 *, 0x174), 0x67, 0, 0);
    temp_2 = M2C_FIELD(arg0, s32 *, 0x910);
    var_2 = temp_2 + 0x10;
    var_3 = M2C_FIELD(arg0, s32 *, 0x914) + 0x10;
    do {
        M2C_FIELD(var_3, s64 *, 0) = (s64) M2C_FIELD(var_2, s64 *, 0);
        M2C_FIELD(var_3, s64 *, 8) = (s64) M2C_FIELD(var_2, s64 *, 8);
        M2C_FIELD(var_3, s64 *, 0x10) = (s64) M2C_FIELD(var_2, s64 *, 0x10);
        M2C_FIELD(var_3, s64 *, 0x18) = (s64) M2C_FIELD(var_2, s64 *, 0x18);
        var_2 += 0x20;
        var_3 += 0x20;
    } while (var_2 != (temp_2 + 0x70));
}
