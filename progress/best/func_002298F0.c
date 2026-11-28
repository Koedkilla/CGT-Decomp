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

M2C_UNK func_001E6260();             /* extern */

void func_002298F0(void *arg0) {
    s32 var_2;
    u32 var_16;
    void *temp_4;

    M2C_FIELD(arg0, s32 *, 0x7E4) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x7D8) != 0) {
        var_16 = 0;
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0x78), u8 *, 0x40) != 0) {
            do {
                temp_4 = *(s32 *)((var_16 * 4) + M2C_FIELD(arg0, s32 *, 0x7D8));
                if (temp_4 != NULL) {
                    var_2 = 1;
                    if (M2C_FIELD(temp_4, f32 *, 0x180) == 0.0f) {
                        var_2 = 0;
                    }
                    if (var_2 != 0) {
                        func_001E6260(temp_4, 1);
                    }
                }
                var_16 = (var_16 + 1) & 0xFF;
            } while (var_16 < (u8) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0x78), u8 *, 0x40));
        }
    }
}
