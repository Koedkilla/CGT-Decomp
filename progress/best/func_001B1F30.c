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
s32 func_001A0190();                             /* extern */
s32 func_001B1FD0();                                /* extern */
s32 func_001B2D08();                        /* extern */
void *func_00317658();              /* extern */
extern s8 D_0055F920;
extern void *D_0055F9CC;

s32 func_001B1F30(s32 arg0, s32 arg1) {
    s32 var_2;
    void *temp_2;
    void *temp_3;

    if (arg1 != -1) {
        if (func_001B2D08(arg0, arg1) == 1) {
            var_2 = 0;
            /* Duplicate return node #11. Try simplifying control flow for better match */
            return var_2;
        }
        if (arg1 != -2) {
            var_2 = 1;
            if (func_001A0190(arg1) == D_0055F920) {
                goto block_6;
            }
            /* Duplicate return node #11. Try simplifying control flow for better match */
            return var_2;
        }
block_6:
        var_2 = 0;
        if (func_001B2D08(arg0, -2) == 0) {
            temp_2 = func_00317658(D_0055F9C0, D_0055F920, 1);
            if (temp_2 != NULL) {
                temp_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                var_2 = 0;
                if (M2C_FIELD(temp_3, s32 (**)(void *, void *, void *, s32), 0x1F4)(D_0055F9CC + M2C_FIELD(temp_3, s16 *, 0x1F0), m2c_sp, D_0055F9CC, M2C_FIELD(temp_2, s32 *, 0x40)) == 0) {
                    if (M2C_FIELD(temp_2, s32 *, 0x14) == 0) {
                        goto block_10;
                    }
                    return func_001B1FD0();
                }
                /* Duplicate return node #11. Try simplifying control flow for better match */
                return var_2;
            }
            goto block_10;
        }
        /* Duplicate return node #11. Try simplifying control flow for better match */
        return var_2;
    }
block_10:
    var_2 = 1;
    return var_2;
}
