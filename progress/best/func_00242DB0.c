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

M2C_UNK func_0023FF78();              /* extern */

s32 func_00242DB0(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_17;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_4;
    s32 var_2;
    s32 var_2_2;
    s32 var_5;
    void *temp_18;
    void *temp_2;
    void *var_2_3;

    var_5 = arg1;
    temp_17 = var_5;
    temp_18 = M2C_FIELD(arg0, void **, 0x20);
    temp_4 = M2C_FIELD(arg0, s32 *, 0x5C);
    if (M2C_FIELD(temp_18, s32 *, 0xEC) == 9) {
        if (temp_4 == 0x100) {
            temp_2 = M2C_FIELD(temp_18, void **, 0x5C8);
            if (temp_2 != NULL) {
                var_2_2 = M2C_FIELD(temp_2, s32 *, 0x290);
                goto block_5;
            }
        }
        goto block_6;
    }
    var_2_2 = M2C_FIELD(temp_18, s32 *, 0x290);
block_5:
    var_2 = 0;
    if (var_2_2 & temp_17) {
block_6:
        var_2 = 1;
        if (arg2 == 0) {
            temp_3 = M2C_FIELD(temp_18, s32 *, 0xEC);
            if ((temp_3 == 0xE) || (temp_3 == 9)) {
                if (((temp_17 == 0x100) && (temp_4 != temp_17)) || ((temp_4 == 0x100) && (temp_17 != temp_4))) {
                    func_0023FF78(arg0);
                    temp_3_2 = M2C_FIELD(arg0, s32 *, 0x98);
                    var_5 = (s32) M2C_FIELD(arg0, void **, 0x20);
                    M2C_FIELD(arg0, s32 *, 0x98) = (s32) M2C_FIELD(arg0, s32 *, 0x34);
                    M2C_FIELD(arg0, s32 *, 0x34) = temp_3_2;
                    if (M2C_FIELD(var_5, s32 *, 0xEC) != 0xE) {
                        var_2_3 = M2C_FIELD(var_5, void **, 0x5C8);
                    } else {
                        var_2_3 = M2C_FIELD(var_5, void **, 0x5F0);
                    }
                    M2C_FIELD(arg0, void **, 0x20) = var_2_3;
                }
            }
            if (M2C_FIELD(temp_18, s32 *, 0xEC) == 0x18) {
                func_0023FF78(arg0, (void *) var_5);
            }
            M2C_FIELD(arg0, s32 *, 0x5C) = temp_17;
            var_2 = 1;
        }
    }
    return var_2;
}
