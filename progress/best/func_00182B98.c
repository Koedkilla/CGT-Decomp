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

M2C_UNK func_00182C50();                      /* extern */
M2C_UNK func_001914E0(); /* extern */
extern M2C_UNK func_00337160;

void func_00182B98(void *arg0) {
    void *temp_17;
    void *temp_19;
    void *temp_20;
    void *temp_3;
    void *temp_5;
    void *var_2;
    void *var_2_2;
    void *var_3;
    void *var_4;

    temp_20 = arg0 + 0x9D0;
    temp_19 = arg0 + 0x970;
    temp_17 = arg0 + 0x9E0;
    func_001914E0(temp_20, 0, 0x9B, 4, 0x9C, 1, 0x9D, 0, 0x9E, 0, 0x9F, M2C_FIELD(arg0, s32 *, 0x960), 0xA0, 0, 0xA1, 1, 0xA2, M2C_FIELD(&func_00337160, s32 *, 0x174), 0x67, 0, 0);
    func_001914E0(temp_17, 1, 0);
    func_001914E0(arg0 + 0x9F0, 5, 0);
    if (1U >= 0x4AU) {
        var_4 = temp_20;
        temp_5 = temp_19 + 0x1300;
        temp_3 = var_4 + 0x940;
        var_2 = temp_5;
        do {
            M2C_FIELD(var_2, s64 *, 0) = (s64) M2C_FIELD(var_4, s64 *, 0);
            M2C_FIELD(var_2, s64 *, 8) = (s64) M2C_FIELD(var_4, s64 *, 8);
            M2C_FIELD(var_2, s64 *, 0x10) = (s64) M2C_FIELD(var_4, s64 *, 0x10);
            M2C_FIELD(var_2, s64 *, 0x18) = (s64) M2C_FIELD(var_4, s64 *, 0x18);
            var_4 += 0x20;
            var_2 += 0x20;
        } while (var_4 != temp_3);
        M2C_FIELD(var_2, s64 *, 0) = (s64) M2C_FIELD(var_4, s64 *, 0);
        M2C_FIELD(var_2, s64 *, 8) = (s64) M2C_FIELD(var_4, s64 *, 8);
        var_2_2 = temp_5;
        var_3 = temp_19 + 0x9B0;
        do {
            M2C_FIELD(var_3, s64 *, 0) = (s64) M2C_FIELD(var_2_2, s64 *, 0);
            M2C_FIELD(var_3, s64 *, 8) = (s64) M2C_FIELD(var_2_2, s64 *, 8);
            M2C_FIELD(var_3, s64 *, 0x10) = (s64) M2C_FIELD(var_2_2, s64 *, 0x10);
            M2C_FIELD(var_3, s64 *, 0x18) = (s64) M2C_FIELD(var_2_2, s64 *, 0x18);
            var_2_2 += 0x20;
            var_3 += 0x20;
        } while (var_2_2 != (temp_19 + 0x1C40));
        M2C_FIELD(var_3, s64 *, 0) = (s64) M2C_FIELD(var_2_2, s64 *, 0);
        M2C_FIELD(var_3, s64 *, 8) = (s64) M2C_FIELD(var_2_2, s64 *, 8);
        return;
    }
    func_00182C50(temp_17 + 0x20);
}
