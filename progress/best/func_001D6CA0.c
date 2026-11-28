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
s32 func_001F1508();                 /* extern */
s32 func_002265E8();                       /* extern */
s32 func_0053F4F0();                          /* extern */
M2C_UNK func_00548A68();              /* extern */

s32 func_001D6CA0(void *arg0, void *arg1) {
    s128 sp0;
    s32 *var_3;
    s32 var_16;
    s32 var_2;
    s32 var_4;
    s32 var_4_2;
    void *temp_2;
    void *temp_3;
    void *temp_4;
    void *temp_4_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x970);
    if (temp_2 != NULL) {
        var_2 = 1;
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_2, void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24) != 9) {
            var_2 = 1;
            if (func_001F1508(arg0, 9) != 1) {
                temp_3 = M2C_FIELD(arg0, void **, 0x4C);
                if (M2C_FIELD(temp_3, s32 (**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3, s16 *, 0xF0)) != 0) {
                    temp_4 = M2C_FIELD(arg1, void **, 0x2C);
                    if (!(((s64) (M2C_FIELD(temp_4, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {
                        sp0 = M2C_FIELD(temp_4, s128 *, 0x110);
                    } else {
                        func_00548A68(temp_4, m2c_sp);
                    }
                    temp_4_2 = M2C_FIELD(arg0, void **, 0x970);
                    var_4 = M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_4_2, void **, 0x20), void **, 0x78), u8 *, 0x40) - 1;
                    if (var_4 >= 0) {
                        var_3 = (var_4 * 4) + M2C_FIELD(temp_4_2, s32 *, 0x7D8);
loop_12:
                        if (arg0 == *var_3) {
                            var_16 = var_4;
                        } else {
                            var_4 -= 1;
                            var_3 -= 4;
                            if (var_4 < 0) {
                                goto block_16;
                            }
                            goto loop_12;
                        }
                    } else {
block_16:
                        var_16 = -1;
                    }
                    var_4_2 = 0;
                    if (var_16 >= 0) {
                        if (var_16 < func_0053F4F0(temp_4_2)) {
                            var_4_2 = M2C_FIELD(temp_4_2, s32 *, 0x7DC) + (var_16 * 0x28);
                        } else {
                            var_4_2 = 0;
                        }
                    }
                    var_2 = func_002265E8(var_4_2, sp0);
                    /* Duplicate return node #22. Try simplifying control flow for better match */
                    return var_2;
                }
                goto block_6;
            }
        }
        return var_2;
    }
block_6:
    return 1;
}
