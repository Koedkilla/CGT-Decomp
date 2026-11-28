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
s32 func_00371E88();                     /* extern */
s32 func_00372938();                     /* extern */
s32 func_00385D38();            /* extern */
extern void *D_005627C8;

s32 func_0024B788(void *arg0) {
    s32 temp_6;
    s32 var_16;
    s32 var_21;
    s32 var_2;
    s32 var_3;
    u32 var_18;
    void *temp_16;
    void *temp_16_2;
    void *temp_17;
    void *temp_4;

    temp_4 = M2C_FIELD(arg0, void **, 0xA0);
    temp_6 = ((u8) M2C_FIELD(temp_4, u8 *, 0x50C9) >> 3) & 1;
    var_2 = 0;
    if (temp_6 == 1) {
        if ((((s64) (M2C_FIELD(temp_4, s64 *, 0x238) << 0x1F) >> 0x20) & 1) != temp_6) {
            if ((((s64) (M2C_FIELD(temp_4, s64 *, 0x238) << 0x1F) >> 0x20) & 1) == temp_6) {
                var_3 = 1;
            } else {
                var_21 = 0;
                if (func_00385D38(D_005627C8, M2C_FIELD(arg0, s32 *, 0x6C), 3) != 0) {
                    var_18 = 0;
                    if (M2C_FIELD(arg0, void **, 0xA0) != NULL) {
                        var_16 = 0 & 0xFF;
loop_11:
                        if (func_00372938(M2C_FIELD(arg0, void **, 0xA0), var_16) == 1) {
                            temp_16 = M2C_FIELD(D_005627C8, void **, 0x214);
                            temp_16_2 = temp_16 + 0xE0;
                            temp_17 = D_005627C8 + M2C_FIELD(temp_16, s16 *, 0xE0);
                            if (M2C_FIELD(temp_16_2, s32 (**)(void *, s32, void *), 4)(temp_17, func_00371E88(M2C_FIELD(arg0, void **, 0xA0), var_16), m2c_sp) == 0) {
                                goto block_15;
                            }
                            var_21 = 1;
                        } else {
block_15:
                            var_18 += 1;
                            var_16 = var_18 & 0xFF;
                            if (var_18 < 4U) {
                                goto loop_11;
                            }
                        }
                    }
                    var_3 = var_21;
                } else {
                    var_3 = 0;
                }
            }
            if (var_3 != 1) {
                return 0;
            }
            goto block_20;
        }
block_20:
        var_2 = ((u8) M2C_FIELD(M2C_FIELD(arg0, void **, 0xA0), u8 *, 0x50C9) >> 1) & 1;
        /* Duplicate return node #21. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
