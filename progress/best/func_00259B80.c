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
s16 func_0026D628();             /* extern */
extern void *D_00551AC8;

s16 func_00259B80(void *arg0, void *arg1, s32 arg2) {
    s32 sp4;
    s32 sp8;
    s16 var_16;
    s16 var_16_2;
    s32 var_2;
    s32 var_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    if (M2C_FIELD(arg1, s32 *, 0x480) == 0) {
        var_16_2 = -1;
        sp4 = 0x38;
        sp8 = 0;
        if (D_00551AC8 != NULL) {
            M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void *), 0xC)(0x8F, m2c_sp);
            if (sp8 == 1) {
                var_16_2 = (s16) (u16) sp4;
            }
        }
        if (sp8 != 0) {
            return var_16_2;
        }
        if (arg2 == 0) {
            if (M2C_FIELD(arg1, s32 *, 0x440) == 2) {
                temp_3 = M2C_FIELD(arg1, void **, 0x4C);
                if (M2C_FIELD(temp_3, void *(**)(void *), 0x12C)(arg1 + M2C_FIELD(temp_3, s16 *, 0x128)) != NULL) {
                    temp_3_2 = M2C_FIELD(arg1, void **, 0x4C);
                    if (M2C_FIELD(M2C_FIELD(temp_3_2, void *(**)(void *), 0x12C)(arg1 + M2C_FIELD(temp_3_2, s16 *, 0x128)), s32 *, 0x480) == 0) {
                        goto block_12;
                    }
                }
            }
            if (arg2 == 0) {
                var_3 = M2C_FIELD(arg1, s32 *, 0x440);
            } else {
                goto block_16;
            }
            goto block_19;
        }
block_16:
        temp_3_3 = M2C_FIELD(arg1, void **, 0x8F0);
        var_2 = 1;
        if (temp_3_3 != NULL) {
            var_2 = M2C_FIELD(temp_3_3, s32 *, 0x20);
        }
        var_3 = var_2;
block_19:
        if (var_3 != 3) {
            if (var_3 < 4) {
                if (var_3 != 2) {
                    return 0x2F;
                }
                var_16 = 0x2E;
                goto block_29;
            }
            switch (var_3) {                        /* irregular */
            case 9:
                var_16 = func_0026D628(arg0, arg1, arg2);
                goto block_29;
            case 7:
                var_16 = ((M2C_FIELD(arg1, s32 *, 0x450) ^ 2) == 0) ? 0x2E : 0x28;
                goto block_29;
            default:
                return 0x2F;
            }
        } else {
block_12:
            var_16 = 0x28;
block_29:
            return var_16;
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x5C) = 1;
        return 0x28;
    }
}
