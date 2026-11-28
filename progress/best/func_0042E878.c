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
s32 func_00435F90(); /* extern */
s8 *func_004C755C();                    /* extern */
s32 func_004C7C60();        /* extern */
s32 func_004CA018();                          /* extern */
extern M2C_UNK D_0060E710;
extern M2C_UNK D_0060E718;
extern M2C_UNK D_0060E720;

s32 func_0042E878(void *arg1, s8 **arg2, s32 *arg3, s32 *arg4) {
    s32 temp_2_2;
    s32 temp_4;
    s32 var_2;
    s8 *temp_2;

    *arg2 = NULL;
    if ((M2C_FIELD(arg1, s32 *, 8) >= 5) && (temp_2 = func_004C755C(M2C_FIELD(arg1, s32 *, 0), 0xA), (temp_2 != NULL))) {
        var_2 = 3;
        if (func_004C7C60(temp_2 - 5, &D_0060E710, 5) == 0) {
            *temp_2 = 0;
            var_2 = 3;
            if (func_00435F90(M2C_FIELD(arg1, s32 *, 0), &D_0060E718, m2c_sp, 0x10) != 0) {
                *arg3 = func_004CA018(m2c_sp);
                var_2 = 3;
                if (func_00435F90(M2C_FIELD(arg1, s32 *, 0), &D_0060E720, m2c_sp, 0x10) != 0) {
                    temp_2_2 = func_004CA018(m2c_sp);
                    temp_4 = temp_2_2 + 1;
                    if (((temp_2 - M2C_FIELD(arg1, s32 *, 0)) + temp_4) < M2C_FIELD(arg1, s32 *, 8)) {
                        var_2 = 3;
                        if (M2C_FIELD(&temp_2[temp_2_2], s8 *, 1) == 0) {
                            *arg2 = temp_2 + 1;
                            *arg4 = temp_4 - 1;
                            M2C_FIELD(arg1, s32 *, 0xC) = (s32) ((temp_2 - M2C_FIELD(arg1, s32 *, 0)) + temp_4 + 1);
                            goto block_9;
                        }
                    } else {
                        *temp_2 = 0xA;
                        goto block_9;
                    }
                }
            }
        }
    } else {
block_9:
        var_2 = 0;
    }
    return var_2;
}
