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

M2C_UNK func_004CC238();             /* extern */

void func_002B2E00(void *arg0, s8 arg1) {
    s32 temp_2;
    s8 var_18;
    s8 var_4;
    void *temp_16;
    void *var_2;
    void *var_3;

    var_18 = arg1;
    temp_16 = arg0 + 8;
    if (var_18 == -1) {
        var_18 = 0xF;
        func_004CC238((void *)0x1E88);
    } else {
        func_004CC238(temp_16, 0xF40);
        func_004CC238(arg0 + 0xF48, 0xF40);
    }
    var_4 = var_18;
    if (var_18 != 0) {
        temp_2 = var_18 * 0xF4;
        var_2 = temp_2 + temp_16;
        var_3 = temp_2 - 0xF4 + temp_16;
        do {
            M2C_FIELD(var_2, s8 *, 6) = var_4;
            M2C_FIELD(var_2, void **, 0) = var_3;
            var_4 -= 1;
            var_3 -= 0xF4;
            var_2 -= 0xF4;
        } while (var_4 != 0);
    }
    M2C_FIELD(temp_16, s8 *, 6) = 0;
    M2C_FIELD(arg0, void **, 8) = (void *) ((var_18 * 0xF4) + temp_16);
    M2C_FIELD(arg0, void **, 0) = temp_16;
    M2C_FIELD(arg0, s16 *, 6) = 1;
    M2C_FIELD(arg0, s8 *, 5) = 0xFF;
    M2C_FIELD(arg0, s8 *, 4) = 0xFF;
}
