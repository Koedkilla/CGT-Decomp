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
s32 func_0019CEC8();                          /* extern */
M2C_UNK func_001AF078();            /* extern */
M2C_UNK func_001AF0B8();         /* extern */

extern M2C_UNK func_0033C540;

s32 func_001AF0C8(void *arg0, s32 arg1, void **arg2) {
    s32 sp0;
    s32 temp_17;
    s32 temp_17_2;
    s32 temp_19;
    s32 temp_2;
    s32 temp_4;
    s32 temp_6;
    s32 var_18;
    s32 var_19;
    void **var_16;
    void *temp_5;

    temp_19 = M2C_FIELD(&func_0033C540, s32 *, 0x98);
    temp_2 = temp_19 + 0x40;
    sp0 = temp_2;
    func_001AF0B8(M2C_FIELD(((M2C_UNK *)0x0033BA88), s32 *, 0), M2C_FIELD(((M2C_UNK *)0x0033BA88), s32 *, 4), ((M2C_UNK *)0x0033BA88));
    var_18 = (arg1 >= 0x10) ? 0xF : arg1;
    func_001AF078(temp_19, m2c_sp, 4);
    var_19 = temp_19 + 4;
    temp_17 = func_0019CEC8(arg0) + 1;
    func_001AF078(sp0, arg0, temp_17);
    sp0 += temp_17;
    if (var_18 > 0) {
        var_16 = arg2;
        do {
            temp_4 = var_19;
            var_19 += 4;
            func_001AF078(temp_4, m2c_sp, 4);
            var_18 -= 1;
            temp_17_2 = func_0019CEC8(*var_16) + 1;
            temp_5 = *var_16;
            temp_6 = temp_17_2;
            var_16 += 4;
            func_001AF078(sp0, temp_5, temp_6);
            sp0 += temp_17_2;
        } while (var_18 != 0);
    }
    return temp_2;
}
