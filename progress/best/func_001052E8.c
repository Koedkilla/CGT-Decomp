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
M2C_UNK func_00121ED8();                            /* extern */
M2C_UNK func_00122030(); /* extern */

void func_001052E8(void) {
    s32 var_16;
    s32 var_6;
    void *var_17;

    var_16 = 0;
    var_17 = (void *)0x1FFFFF;
    func_00121ED8();
    func_00122030(1, 0x8000, 0);
    var_6 = 0x1D00;
    do {
        func_00122030(1, 0x8050, var_6, var_17);
        var_17 += 0xFFFE0000;
        func_00122030(1, 0x8130, var_16, m2c_sp, 0x105, 0, 0);
        func_00122030(1, 0x8070, var_16 | 2, (void *)1);
        func_00122030(1, 0x8010, var_16 | 0xB80, (void *)0x3FFF);
        func_00122030(1, 0x8010, var_16 | 0xC80, (void *)0x3FFF);
        func_00122030(1, 0x8010, var_16 | 0x980, (void *)0x3FFF);
        func_00122030(1, 0x8010, var_16 | 0xA80, (void *)0x3FFF);
        var_16 += 1;
        var_6 = var_16 | 0x1D00;
    } while (var_16 < 2);
}
