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
s64 func_002A09D8();                             /* extern */
s32 func_00448960();                /* extern */
s32 func_00448AF8();                     /* extern */
s32 func_00448D40();                     /* extern */

s32 func_0044A678(void *arg0, void *arg1, s32 arg2) {
    s8 sp40;
    s8 sp41;
    s32 sp44;
    s32 sp48;                                       /* compiler-managed */
    M2C_UNK (*temp_2_3)(void *, s32, u64, s32, void **, s32);
    s32 temp_22;
    s32 temp_2;
    s32 temp_2_2;
    s32 var_17;
    s32 var_18;
    u8 temp_21;
    void **var_19;
    void *var_16;
    void *var_4;

    if (arg2 < 0xB) {
        goto block_1;
    }
    sp44 = M2C_UNALIGNED32(M2C_FIELD(arg1, M2C_UNK *, 0));
    sp40 = M2C_FIELD(arg1, s8 *, 4);
    sp41 = M2C_FIELD(arg1, s8 *, 5);
    temp_2 = func_00448960(arg0, sp44, (u16) sp40);
    if (temp_2 != -1) {
        var_18 = arg2 - 0xB;
        temp_22 = func_00448AF8(arg0, temp_2);
        var_17 = 0;
        sp48 = M2C_UNALIGNED32(M2C_FIELD(arg1, M2C_UNK *, 6));
        temp_21 = M2C_FIELD(arg1, u8 *, 0xA);
        var_16 = arg1 + 0xB;
        sp48 = (u64) (func_002A09D8(sp48) << 0x20) >> 0x20;
        if (temp_21 != 0) {
            var_19 = m2c_sp;
            if (var_18 > 0) {
                var_4 = var_16;
loop_6:
                temp_2_2 = func_00448D40(var_4, var_18);
                var_17 += 1;
                if (temp_2_2 != -1) {
                    *var_19 = var_16;
                    var_18 -= temp_2_2;
                    var_16 += temp_2_2;
                    var_19 += 4;
                    if ((var_17 >= (s32) temp_21) || (var_17 >= 0x10) || (var_4 = var_16, (var_18 <= 0))) {
                        goto block_10;
                    }
                    goto loop_6;
                }
block_1:
                return 4;
            }
        }
block_10:
        temp_2_3 = M2C_FIELD(arg0, M2C_UNK (**)(void *, s32, u64, s32, void **, s32), 0x484);
        if (temp_2_3 != NULL) {
            temp_2_3(arg0, temp_22, sp48, var_17, m2c_sp, M2C_FIELD(arg0, s32 *, 0x48C));
        }
        goto block_12;
    }
block_12:
    return 0;
}
