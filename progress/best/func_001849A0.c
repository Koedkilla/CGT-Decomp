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

void func_001849A0(void *arg0) {
    u32 var_20;
    void *temp_4;
    void *var_18;
    void *var_19;
    void *var_4;

    var_19 = arg0 + 0x990;
    var_20 = 0;
    func_00190E68(arg0 + 0x930, 0x45);
    var_18 = arg0 + 0x9A0;
    func_001914E0(arg0 + 0x940, 0xC7, 0xAE, 1, 0xAF, 6, 0xB0, 0, 0xB1, 0, 0xB2, 0, 0xB4, 0, 0xB5, 0, 0);
    func_001914E0(arg0 + 0x950, 0x88, 0x6E, 0, 0x6F, 0, 0x70, 0, 0x71, 0xFF, 0x72, 0, 0x73, 0xFF, 0);
    func_001914E0(arg0 + 0x960, 0xC2, 0x63, 0, 0x64, 1, 0x65, 0, 0x66, 1, 0x67, 0x80, 0);
    func_001914E0(arg0 + 0x970, 0x49, 0x9A, 0, 0);
    func_001914E0(arg0 + 0x980, 0, 0x9B, 5, 0x9C, 1, 0x9D, 0, 0x9E, 0, 0x9F, M2C_FIELD(arg0, s32 *, 0x5DC), 0xA0, 0, 0xA1, 0, 0xA2, M2C_FIELD(&func_00337160, s32 *, 0x174), 0x67, 0, 0);
    var_4 = var_19;
    do {
        var_20 += 1;
        func_001914E0(var_4, 1, 0);
        var_19 += 0x20;
        temp_4 = var_18;
        var_18 += 0x20;
        func_001914E0(temp_4, 5, 0);
        var_4 = var_19;
    } while (var_20 < 0x20U);
}
