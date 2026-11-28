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

M2C_UNK func_0019ACD8();              /* extern */
M2C_UNK func_004BD898();                         /* extern */
M2C_UNK func_004BD8B8();              /* extern */
extern s32 D_00552E60;
extern s32 D_00552E64;
extern s32 D_00552E74;
extern M2C_UNK D_0062CCC8;

void func_0019AC88(void) {
    s32 *temp_3;
    u32 var_4;

    var_4 = 0;
    do {
        temp_3 = (var_4 * 4) + &D_0062CCC8;
        var_4 = (var_4 + 1) & 0xFF;
        *temp_3 = 0;
    } while (var_4 < 2U);
    D_00552E74 = 0;
    if (D_00552E64 != 0) {
        func_004BD8B8(D_00552E64, &D_0062CCC8);
        func_004BD898(D_00552E60);
        return;
    }
    func_0019ACD8(D_00552E64, &D_0062CCC8);
}
