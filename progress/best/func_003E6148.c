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
M2C_UNK func_003E9308(); /* extern */

void func_003E6148(void *arg0, void *arg1) {
    s32 temp_6;
    s32 var_18;
    void *var_16;

    var_16 = arg1;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    if (var_16 == NULL) {
        func_003E9308(arg0, m2c_sp, 0, 0, 8.97e-43f, (M2C_FIELD(arg0, s32 *, 0x2F4) == 0) ? 7.17e-43f : 6.28e-43f);
        return;
    }
    var_18 = 1;
    do {
        if (M2C_FIELD(var_16, s32 *, 0) != 0) {
            temp_6 = M2C_FIELD(arg0, s32 *, 0x2F4);
            func_003E9308(arg0, m2c_sp, temp_6, 0x44200000, M2C_FIELD(var_16, f32 *, 4) * 640.0f, M2C_FIELD(var_16, f32 *, 8) * (f32) ((temp_6 == 0) ? 0x200 : 0x1C0), M2C_FIELD(var_16, f32 *, 0xC) * 640.0f);
        }
        var_18 -= 1;
        var_16 += 0x14;
    } while (var_18 >= 0);
}
