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
s32 func_0014E490();                             /* extern */
s32 func_00181698();                                /* extern */
M2C_UNK func_001E6F28(); /* extern */
s32 func_00242928();                          /* extern */
M2C_UNK func_00242DB0();    /* extern */

s32 func_001C9CD0(void *arg0, s32 *arg1) {
    s32 temp_2;
    s32 temp_3;
    s32 temp_3_3;
    u32 var_19;
    void **var_17;
    void **var_18;
    void *temp_16;
    void *temp_16_2;
    void *temp_3_2;
    void *temp_3_4;
    void *temp_4;

    temp_3_2 = M2C_FIELD(arg0, void **, 0x4C);
    temp_16 = M2C_FIELD(temp_3_2, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0xF0));
    temp_2 = func_0014E490(M2C_FIELD(arg0, s32 *, 0x480));
    if ((temp_2 == 0xE) || (temp_3_3 = M2C_FIELD(arg0, s32 *, 0x978), (((temp_3_3 >> 2) & 1) != 0)) || !(temp_3_3 & 0x7FDFFFFD)) {
        if (temp_16 != NULL) {
            temp_4 = M2C_FIELD(temp_16, void **, 0x20);
            if (M2C_FIELD(temp_4, s32 *, 0) == 5) {
                temp_3 = M2C_FIELD(temp_4, s32 *, 0xEC);
                if (temp_2 == 0xE) {
                    *arg1 = 1;
                    if (temp_3 == temp_2) {
                        func_00242DB0(temp_16, 0x100, 0);
                        return 1;
                    }
                    return ((temp_3 ^ 9) != 0) ? 0 : 1;
                }
                if ((temp_3 == temp_2) && (func_00242928(temp_16) != 0)) {
                    return 1;
                }
                goto block_13;
            }
        }
block_13:
        var_18 = M2C_FIELD(arg0, void ***, 0xA18);
        var_19 = 0;
        var_17 = var_18;
loop_14:
        temp_16_2 = *var_17;
        if (temp_16_2 != NULL) {
            temp_3_4 = M2C_FIELD(temp_16_2, void **, 0x20);
            if ((M2C_FIELD(temp_3_4, s32 *, 0) == 5) && (M2C_FIELD(temp_3_4, s32 *, 0xEC) == temp_2)) {
                if (func_00242928(temp_16_2) == 0) {
                    goto block_20;
                }
                func_001E6F28(arg0, *var_18, m2c_sp, 0, 1, 1, 0);
                return ((func_00181698() ^ 1) == 0) ? 0 : 1;
            }
        }
block_20:
        var_19 += 1;
        var_17 += 4;
        var_18 += 4;
        if (var_19 >= 0x28U) {
            /* Duplicate return node #22. Try simplifying control flow for better match */
            return 0;
        }
        goto loop_14;
    }
    return 0;
}
