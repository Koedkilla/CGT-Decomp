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

void func_001889F0(s32 arg0) {
    s32 temp_4;
    s32 var_16;
    s32 var_18;
    s32 var_4;
    u32 var_19;
    void *temp_17;
    void *temp_20;
    void *temp_21;
    void *temp_3;
    void *temp_3_2;
    void *temp_5;
    void *temp_6;
    void *var_16_2;
    void *var_16_3;
    void *var_2;
    void *var_2_2;
    void *var_2_3;
    void *var_2_4;
    void *var_2_5;
    void *var_3;
    void *var_3_2;
    void *var_4_2;

    temp_20 = arg0 + 0x1AA0;
    temp_21 = arg0 + 0x1D00;
    var_18 = arg0 + 0x1AC0;
    temp_17 = arg0 + 0x910;
    func_00190E68(temp_20, 0x25);
    var_19 = 0;
    var_16 = arg0 + 0x1AD0;
    func_001914E0(arg0 + 0x1AB0, 0, 0x9B, 4, 0x9C, 1, 0x9D, 0, 0x9E, 0, 0x9F, M2C_FIELD(temp_17, s32 *, 0x55D4), 0xA0, 0, 0xA1, 1, 0xA2, M2C_FIELD(&func_00337160, s32 *, 0x174), 0x67, 0, 0);
    var_4 = var_18;
    do {
        var_19 += 1;
        func_001914E0(var_4, 1, 0);
        var_18 += 0x20;
        temp_4 = var_16;
        var_16 += 0x20;
        func_001914E0(temp_4, 5, 0);
        var_4 = var_18;
    } while (var_19 < 0x12U);
    var_4_2 = temp_20;
    var_2 = temp_21;
    temp_3 = var_4_2 + 0x260;
    do {
        M2C_FIELD(var_2, s64 *, 0) = (s64) M2C_FIELD(var_4_2, s64 *, 0);
        M2C_FIELD(var_2, s64 *, 8) = (s64) M2C_FIELD(var_4_2, s64 *, 8);
        M2C_FIELD(var_2, s64 *, 0x10) = (s64) M2C_FIELD(var_4_2, s64 *, 0x10);
        M2C_FIELD(var_2, s64 *, 0x18) = (s64) M2C_FIELD(var_4_2, s64 *, 0x18);
        var_4_2 += 0x20;
        var_2 += 0x20;
    } while (var_4_2 != temp_3);
    var_16_2 = temp_21;
    var_2_2 = arg0 + 0x1F60;
    temp_3_2 = var_16_2 + 0x260;
    do {
        M2C_FIELD(var_2_2, s64 *, 0) = (s64) M2C_FIELD(var_16_2, s64 *, 0);
        M2C_FIELD(var_2_2, s64 *, 8) = (s64) M2C_FIELD(var_16_2, s64 *, 8);
        M2C_FIELD(var_2_2, s64 *, 0x10) = (s64) M2C_FIELD(var_16_2, s64 *, 0x10);
        M2C_FIELD(var_2_2, s64 *, 0x18) = (s64) M2C_FIELD(var_16_2, s64 *, 0x18);
        var_16_2 += 0x20;
        var_2_2 += 0x20;
    } while (var_16_2 != temp_3_2);
    temp_6 = temp_17 + 0x3D00;
    var_2_3 = temp_17 + 0x1180;
    var_3 = temp_6;
    do {
        M2C_FIELD(var_3, s64 *, 0) = (s64) M2C_FIELD(var_2_3, s64 *, 0);
        M2C_FIELD(var_3, s64 *, 8) = (s64) M2C_FIELD(var_2_3, s64 *, 8);
        M2C_FIELD(var_3, s64 *, 0x10) = (s64) M2C_FIELD(var_2_3, s64 *, 0x10);
        M2C_FIELD(var_3, s64 *, 0x18) = (s64) M2C_FIELD(var_2_3, s64 *, 0x18);
        var_2_3 += 0x20;
        var_3 += 0x20;
    } while (var_2_3 != (temp_17 + 0x18C0));
    temp_5 = temp_17 + 0x2E80;
    var_2_4 = temp_6;
    var_3_2 = temp_5;
    do {
        M2C_FIELD(var_3_2, s64 *, 0) = (s64) M2C_FIELD(var_2_4, s64 *, 0);
        M2C_FIELD(var_3_2, s64 *, 8) = (s64) M2C_FIELD(var_2_4, s64 *, 8);
        M2C_FIELD(var_3_2, s64 *, 0x10) = (s64) M2C_FIELD(var_2_4, s64 *, 0x10);
        M2C_FIELD(var_3_2, s64 *, 0x18) = (s64) M2C_FIELD(var_2_4, s64 *, 0x18);
        var_2_4 += 0x20;
        var_3_2 += 0x20;
    } while (var_2_4 != (temp_17 + 0x4440));
    var_2_5 = temp_5;
    var_16_3 = temp_17 + 0x2000;
    do {
        M2C_FIELD(var_16_3, s64 *, 0) = (s64) M2C_FIELD(var_2_5, s64 *, 0);
        M2C_FIELD(var_16_3, s64 *, 8) = (s64) M2C_FIELD(var_2_5, s64 *, 8);
        M2C_FIELD(var_16_3, s64 *, 0x10) = (s64) M2C_FIELD(var_2_5, s64 *, 0x10);
        M2C_FIELD(var_16_3, s64 *, 0x18) = (s64) M2C_FIELD(var_2_5, s64 *, 0x18);
        var_2_5 += 0x20;
        var_16_3 += 0x20;
    } while (var_2_5 != (temp_17 + 0x35C0));
}
