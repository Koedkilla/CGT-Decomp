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

void func_00188820(void *arg0) {
    s32 temp_18;
    u32 var_17;
    void *temp_4;
    void *temp_4_2;
    void *temp_5;
    void *temp_6;
    void *var_16;
    void *var_19;
    void *var_2;
    void *var_2_2;
    void *var_2_3;
    void *var_3;
    void *var_3_2;
    void *var_3_3;
    void *var_4;

    temp_18 = arg0 + 0x920;
    var_19 = arg0 + 0xB60;
    func_00190E68(arg0 + 0xB40, 0x19);
    var_17 = 0;
    var_16 = arg0 + 0xB70;
    func_001914E0(arg0 + 0xB50, 0, 0x9B, 5, 0x9C, 1, 0x9D, 0, 0x9E, 0, 0x9F, M2C_FIELD(arg0, s32 *, 0x5DC), 0xA0, 0, 0xA1, 1, 0xA2, M2C_FIELD(&func_00337160, s32 *, 0x174), 0x67, 0, 0);
    var_4 = var_19;
    do {
        var_17 += 1;
        func_001914E0(var_4, 1, 0);
        var_19 += 0x20;
        temp_4 = var_16;
        var_16 += 0x20;
        func_001914E0(temp_4, 5, 0);
        var_4 = var_19;
    } while (var_17 < 0xCU);
    temp_4_2 = temp_18 + 0x700;
    var_2 = temp_18 + 0x220;
    var_3 = temp_4_2;
    temp_6 = temp_18 + 0x3C0;
    do {
        M2C_FIELD(var_3, s64 *, 0) = (s64) M2C_FIELD(var_2, s64 *, 0);
        M2C_FIELD(var_3, s64 *, 8) = (s64) M2C_FIELD(var_2, s64 *, 8);
        M2C_FIELD(var_3, s64 *, 0x10) = (s64) M2C_FIELD(var_2, s64 *, 0x10);
        M2C_FIELD(var_3, s64 *, 0x18) = (s64) M2C_FIELD(var_2, s64 *, 0x18);
        var_2 += 0x20;
        var_3 += 0x20;
    } while (var_2 != temp_6);
    temp_5 = temp_18 + 0x560;
    var_3_2 = temp_5;
    var_2_2 = temp_4_2;
    do {
        M2C_FIELD(var_3_2, s64 *, 0) = (s64) M2C_FIELD(var_2_2, s64 *, 0);
        M2C_FIELD(var_3_2, s64 *, 8) = (s64) M2C_FIELD(var_2_2, s64 *, 8);
        M2C_FIELD(var_3_2, s64 *, 0x10) = (s64) M2C_FIELD(var_2_2, s64 *, 0x10);
        M2C_FIELD(var_3_2, s64 *, 0x18) = (s64) M2C_FIELD(var_2_2, s64 *, 0x18);
        var_2_2 += 0x20;
        var_3_2 += 0x20;
    } while (var_2_2 != (temp_18 + 0x8A0));
    var_3_3 = temp_6;
    var_2_3 = temp_5;
    do {
        M2C_FIELD(var_3_3, s64 *, 0) = (s64) M2C_FIELD(var_2_3, s64 *, 0);
        M2C_FIELD(var_3_3, s64 *, 8) = (s64) M2C_FIELD(var_2_3, s64 *, 8);
        M2C_FIELD(var_3_3, s64 *, 0x10) = (s64) M2C_FIELD(var_2_3, s64 *, 0x10);
        M2C_FIELD(var_3_3, s64 *, 0x18) = (s64) M2C_FIELD(var_2_3, s64 *, 0x18);
        var_2_3 += 0x20;
        var_3_3 += 0x20;
    } while (var_2_3 != temp_4_2);
}
