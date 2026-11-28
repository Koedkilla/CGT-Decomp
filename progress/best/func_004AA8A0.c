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
M2C_UNK func_004AB390();              /* extern */
M2C_UNK func_004C7374(); /* extern */

s32 func_004AA8A0(void *arg0) {
    s32 temp_16;
    s32 var_18;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;

    var_18 = 0;
    if (!(M2C_FIELD(arg0, u8 *, 0x68) & 1)) {
        return 0;
    }
    do {
        temp_2 = M2C_FIELD(arg0, void **, 0x6C);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *), 0xD4)(arg0 + M2C_FIELD(temp_2, s16 *, 0xD0), (var_18 * 0x14) + arg0 + 4);
        temp_3 = (var_18 * 0x14) + arg0;
        temp_3_2 = temp_3 + 4;
        M2C_FIELD(temp_3_2, s32 *, 0x10) = (s32) (M2C_FIELD(temp_3_2, s32 *, 0x10) & ~0x100);
        M2C_FIELD(temp_3, s8 *, 0x14) = 0xFF;
        func_004C7374(m2c_sp, 0, 0x10, -0x101, 0xFF, temp_3);
        temp_16 = var_18 * 0x14;
        var_18 += 1;
        func_004AB390(arg0 + (temp_16 + 4), m2c_sp);
    } while (var_18 < 3);
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    return 1;
}
