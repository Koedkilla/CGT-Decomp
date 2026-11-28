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
M2C_UNK func_002DB620();                /* extern */
M2C_UNK func_003E5740(); /* extern */

void func_0031E310(void *arg0) {
    s128 sp10;
    s32 temp_3;
    s32 temp_4_2;
    s32 var_18;
    s32 var_3;
    void *temp_16;
    void *temp_2;
    void *temp_4;

    var_18 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC60) > 0) {
        do {
            temp_4 = (var_18 * 0x90) + arg0;
            temp_3 = M2C_FIELD(temp_4, s32 *, 0x7C);
            if (((temp_3 >> 2) & 1) == 1) {
                var_3 = 0;
                do {
                    var_3 -= 1;
                } while (var_3 != -1);
                temp_16 = (var_18 * 0x90) + arg0;
                sp10 = M2C_FIELD(temp_16, s128 *, 0x60);
                func_003E5740(m2c_sp, &sp10, 0x80000000, 0x80404040, 0x40000000, M2C_FIELD(temp_16, s128 *, 0x20));
                sp10 = M2C_FIELD(temp_16, s128 *, 0x30);
                func_003E5740(m2c_sp, &sp10, 0x80000000, 0x80404040, 0x40000000, M2C_FIELD(temp_16, s128 *, 0x60));
            } else if ((((temp_3 >> 3) & 1) == 1) && ((temp_2 = M2C_FIELD(temp_4, void **, 0x80), (temp_2 == NULL)) || (M2C_FIELD(temp_2, s32 *, 8) & 1))) {
                temp_4_2 = M2C_FIELD(temp_4, s32 *, 0x70);
                if (temp_4_2 != 0) {
                    func_002DB620(temp_4_2, 1);
                }
            }
            var_18 += 1;
        } while (var_18 < M2C_FIELD(arg0, s32 *, 0xC60));
    }
}
