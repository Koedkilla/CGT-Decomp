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
s32 func_001CE740();                     /* extern */
void *func_00317658();             /* extern */
M2C_UNK func_00548A68();              /* extern */

void func_001D1018(s32 arg0) {
    s32 temp_2;
    s32 temp_4;
    u32 var_16;
    void *temp_3;
    void *var_16_2;

    var_16 = 0;
    temp_4 = D_0055F9C0;
    do {
        var_16_2 = func_00317658(temp_4, var_16 & 0xFF, 1);
        if (var_16_2 != NULL) {
loop_2:
            temp_3 = M2C_FIELD(var_16_2, void **, 0x2C);
            if (!(((s64) (M2C_FIELD(temp_3, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {

            } else {
                func_00548A68(temp_3, m2c_sp);
            }
            temp_2 = func_001CE740(arg0, m2c_sp);
            var_16_2 = M2C_FIELD(var_16_2, void **, 0x14);
            if ((var_16_2 != NULL) && (temp_2 == 0)) {
                goto loop_2;
            }
        }
        var_16 += 1;
    } while (var_16 < 3U);
}
