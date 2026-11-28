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
s32 func_004E7648();                 /* extern */
s32 func_004E8020();                          /* extern */
M2C_UNK func_004E8C18();            /* extern */

s32 func_004E7900(void *arg0, s32 arg1, s32 arg2) {
    s32 sp0;
    M2C_UNK (*temp_7)(void *, void *, s32, M2C_UNK, s32);
    s32 temp_28;
    s32 temp_8;
    s32 var_16;
    s32 var_19;
    s32 var_2;
    s32 var_3;
    void *temp_17;
    void *temp_6;

    var_16 = 0;
    temp_17 = M2C_FIELD(arg0, void **, 0x40);
    if ((arg2 == -1) || (arg1 < arg2)) {
        if (M2C_FIELD(temp_17, s32 *, 8) == 0) {
            M2C_FIELD(arg0, s32 *, 8) = 0;
            M2C_FIELD(temp_17, s32 *, 8) = 1;
        }
        var_3 = 0;
        if (func_004E7648(temp_17, 0) != 0) {
            var_3 = func_004E8020(temp_17) != 0;
        }
        var_19 = var_3;
    } else {
        var_19 = func_004E7648(temp_17, 0);
        sp0 = 1;
        if (arg0 != NULL) {
            temp_6 = M2C_FIELD(arg0, void **, 0x40);
            var_16 = 1;
            if (temp_6 != NULL) {
                temp_7 = M2C_FIELD(temp_6, M2C_UNK (**)(void *, void *, s32, M2C_UNK, s32), 0x18);
                if (temp_7 != NULL) {
                    temp_28 = M2C_FIELD(temp_6, s32 *, 0x20);
                    temp_8 = sp0 * 0xC;
                    temp_7(arg0, m2c_sp, M2C_FIELD((temp_8 + temp_6), s32 *, 0x10), temp_7, temp_8);
                    goto block_11;
                }
            }
        } else {
block_11:
            var_16 = 1;
        }
    }
    var_2 = 0;
    if (M2C_FIELD(temp_17, s32 *, 0x878) == 0) {
        func_004E8C18(temp_17, M2C_FIELD(temp_17, s32 *, 0x128), M2C_FIELD(temp_17, s32 *, 4));
        if ((M2C_FIELD(temp_17, s32 *, 0x184) != 3) && (var_16 == 0)) {
            M2C_FIELD(temp_17, s32 *, 0x130) = (s32) (M2C_FIELD(temp_17, s32 *, 0x130) == 0);
        }
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(temp_17, s32 *, 0x128) - M2C_FIELD(temp_17, s32 *, 0xC0));
        var_2 = var_19;
        if (M2C_FIELD(temp_17, s32 *, 0x130) == 0) {
            M2C_FIELD(temp_17, s32 *, 0x128) = (s32) (M2C_FIELD(temp_17, s32 *, 0x128) + 1);
            M2C_FIELD(temp_17, s32 *, 4) = (s32) (M2C_FIELD(temp_17, s32 *, 4) + 1);
            var_2 = var_19;
        }
    }
    return var_2;
}
