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
s32 func_00347AE8();                             /* extern */
s32 func_00403D28();            /* extern */
M2C_UNK func_004C71CC(); /* extern */
extern s32 D_00561678;

void func_003D84B8(s32 *arg0, void **arg1, s32 arg2) {
    u32 sp100;
    s32 sp104;
    M2C_UNK temp_7;
    s32 *var_3;
    s32 temp_3;
    s32 var_16_2;
    s32 var_2;
    u32 var_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;

    if ((u32) (arg2 & 0xFFFF) >= 0xFU) {
        temp_2 = *arg1;
        temp_3 = M2C_UNALIGNED32(M2C_FIELD(temp_2, M2C_UNK *, 0));
        sp100 = temp_3;
        *arg1 = temp_2 + 4;
        var_16 = 0;
        if (temp_3 != 0) {
            do {
                temp_2_2 = *arg1;
                temp_7 = M2C_UNALIGNED32(M2C_FIELD(temp_2_2, M2C_UNK *, 0));
                sp104 = temp_7;
                var_16_2 = 0;
                temp_2_3 = temp_2_2 + 4;
                *arg1 = temp_2_3;
                func_004C71CC(m2c_sp, temp_2_3, sp104, temp_7);
                *(m2c_sp + sp104) = 0;
                *arg1 += sp104;
                var_2 = 0 < 0x14;
                if (M2C_FIELD(arg0, s32 *, 0) != 0) {
                    var_3 = arg0;
loop_5:
                    var_3 += 4;
                    var_16_2 += 1;
                    if (*var_3 != 0) {
                        if (var_16_2 < 0xA) {
                            goto loop_5;
                        }
                    }
                    var_2 = var_16_2 < 0x14;
                }
                if (var_2 != 0) {
                    *(arg0 + (var_16_2 * 4)) = func_00403D28(func_00347AE8(D_00561678), m2c_sp, 0);
                    M2C_FIELD(arg0, s32 *, 0x50) = (s32) (M2C_FIELD(arg0, s32 *, 0x50) + 1);
                }
                var_16 += 1;
            } while (var_16 < sp100);
        }
    }
}
