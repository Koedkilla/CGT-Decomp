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
void *func_002EC928();                              /* extern */
M2C_UNK func_003D9550();              /* extern */
M2C_UNK func_003DA668();      /* extern */

void func_002ED0E0(s32 arg0, s32 arg1) {
    M2C_UNK spA0;
    s32 var_3_2;
    void *temp_4;
    void *var_2;
    void *var_3;

    var_2 = func_002EC928();
    var_3 = m2c_sp;
    temp_4 = var_2 + 0xA0;
    do {
        M2C_FIELD(var_3, s128 *, 0) = (s128) M2C_FIELD(var_2, s128 *, 0);
        M2C_FIELD(var_3, s128 *, 0x10) = (s128) M2C_FIELD(var_2, s128 *, 0x10);
        var_2 += 0x20;
        var_3 += 0x20;
    } while (var_2 != temp_4);
    var_3_2 = 1;
    do {
        var_3_2 -= 1;
    } while (var_3_2 != -1);
    func_003DA668(&spA0, m2c_sp, arg0 + 0x20);
    func_003D9550(arg1, &spA0);
}
