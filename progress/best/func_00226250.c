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
s32 func_002263B8();   /* extern */
s32 func_00240270();                     /* extern */
s32 func_0053F4F0();                          /* extern */
M2C_UNK func_00548A68();              /* extern */

s32 func_00226250(void *arg0, s32 arg1, void *arg2) {
    s32 var_2;
    s32 var_2_2;
    s32 var_4;
    s32 var_4_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;

    if (arg2 != NULL) {
        temp_4 = M2C_FIELD(arg2, void **, 0x2C);
        if (!(((s64) (M2C_FIELD(temp_4, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {

        } else {
            func_00548A68(temp_4, m2c_sp);
        }
        var_4 = 0;
        if (arg1 >= 0) {
            if (arg1 < func_0053F4F0(arg0)) {
                var_4 = M2C_FIELD(arg0, s32 *, 0x7DC) + (arg1 * 0x28);
            } else {
                var_4 = 0;
            }
        }
        var_2 = 1;
        if (func_002263B8(var_4, m2c_sp, 0, 0x40E00000) != 0) {
            temp_3 = M2C_FIELD(arg2, void **, 0x4C);
            var_2 = 0;
            if (M2C_FIELD(temp_3, s32 (**)(void *), 0x24)(arg2 + M2C_FIELD(temp_3, s16 *, 0x20)) != 0) {
                var_2_2 = 1;
                if (!(M2C_FIELD(arg2, f32 *, 0x180) > 0.0f)) {
                    var_2_2 = 0;
                }
                var_2 = 1;
                if (var_2_2 != 0) {
                    var_4_2 = 0;
                    if (arg1 >= 0) {
                        if (arg1 < func_0053F4F0(arg0)) {
                            var_4_2 = *(s32 *)((arg1 * 0x28) + M2C_FIELD(arg0, s32 *, 0x7DC));
                        } else {
                            var_4_2 = 0;
                        }
                    }
                    if (func_00240270(var_4_2, arg2) != 0) {
                        temp_3_2 = M2C_FIELD(arg2, void **, 0x4C);
                        var_2 = 1;
                        if (M2C_FIELD(temp_3_2, s32 (**)(void *), 0xDC)(arg2 + M2C_FIELD(temp_3_2, s16 *, 0xD8)) == 0) {
                            var_2 = 0;
                        }
                        /* Duplicate return node #23. Try simplifying control flow for better match */
                        return var_2;
                    }
                    goto block_20;
                }
                /* Duplicate return node #23. Try simplifying control flow for better match */
                return var_2;
            }
        }
        return var_2;
    }
block_20:
    return 1;
}
