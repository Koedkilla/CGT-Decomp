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
s32 func_001156E0();                             /* extern */
s32 func_001C68C8();                          /* extern */
s32 func_002263B8();       /* extern */
s32 func_00226848();                             /* extern */
s32 func_0053F4F0();                          /* extern */

s32 func_00115688(void *arg0) {
    M2C_UNK var_f12;
    s32 temp_18_2;
    s32 temp_4;
    s32 temp_4_2;
    s32 var_16;
    s32 var_16_2;
    s32 var_2;
    void *temp_18;

    if (M2C_FIELD(arg0, s32 *, 0x720) != 0) {
        temp_18 = M2C_FIELD(arg0, void **, 0x970);
        temp_4_2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_18, void **, 0x20), void **, 0x78), u8 *, 0x40) - 1;
        if (temp_4_2 >= 0) {
            var_16 = temp_4_2;
            if (arg0 != *(s32 *)((temp_4_2 * 4) + M2C_FIELD(temp_18, s32 *, 0x7D8))) {
                temp_4 = temp_4_2 - 1;
                if (temp_4 < 0) {
                    goto block_7;
                }
                return func_001156E0();
            }
            goto block_8;
        }
block_7:
        var_16 = -1;
block_8:
        if ((var_16 >= 0) && (var_16 < func_0053F4F0(temp_18))) {
            var_16_2 = M2C_FIELD(temp_18, s32 *, 0x7DC) + (var_16 * 0x28);
        } else {
            var_16_2 = 0;
        }
        temp_18_2 = func_001C68C8(arg0);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x970), s32 *, 0x7E0) == var_16_2) {
            var_f12 = 0x40400000;
        } else {
            var_f12 = 0x40000000;
            if (func_00226848(var_16_2) == 0) {
                var_f12 = 0x40E00000;
            }
        }
        var_2 = func_002263B8(var_16_2, m2c_sp, temp_18_2, var_f12);
        /* Duplicate return node #17. Try simplifying control flow for better match */
        return var_2;
    }
    var_2 = 0;
    return var_2;
}
