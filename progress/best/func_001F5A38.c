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
s32 func_001DE800();                          /* extern */
s32 func_001DEB90();                                /* extern */
extern void *D_00551AC8;
extern void *D_0055F988;

s32 func_001F5A38(void *arg0) {
    s32 sp4;
    s32 temp_2;
    s32 temp_3;
    s32 temp_4;
    s32 var_2;
    s32 var_2_2;

    var_2 = 1;
    if (func_001DEB90() == 0) {
        var_2 = 1;
        if (func_001DE800(arg0) == 0) {
            temp_3 = M2C_FIELD(arg0, s32 *, 0x978);
            var_2 = 1;
            if (!(temp_3 & 0x18000)) {
                temp_4 = M2C_FIELD(arg0, s32 *, 0xE64);
                var_2_2 = 0;
                if (temp_4 != 0) {
                    temp_2 = M2C_FIELD(D_0055F988, s32 *, 0x14);
                    if (temp_2 == 0) {
                        var_2_2 = 0;
                    } else {
                        var_2_2 = (u32) (temp_2 - temp_4) < 0x6A4U;
                    }
                }
                var_2 = 1;
                if (var_2_2 == 0) {
                    if ((temp_3 >> 8) & 1) {
                        var_2 = 1;
                        if (M2C_FIELD(arg0, s32 *, 0xDD4) == 0) {
                            goto block_11;
                        }
                    } else {
block_11:
                        if ((D_00551AC8 == NULL) || (sp4 = 0, var_2 = sp4, (M2C_FIELD(D_00551AC8, s32 (**)(M2C_UNK, void *, s32), 0xC)(0xAF, m2c_sp, M2C_FIELD(arg0, s32 *, 4)) == 0))) {
                            var_2 = 0;
                        }
                    }
                }
            }
        }
    }
    return var_2;
}
