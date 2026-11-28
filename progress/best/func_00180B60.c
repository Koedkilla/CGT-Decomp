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
s32 func_001785E8();                              /* extern */
s32 func_0019FA20();                    /* extern */
void *func_003192A0();                      /* extern */
s32 func_00372068();                     /* extern */
s32 func_003720D0();                     /* extern */
s32 func_00372938();                         /* extern */
extern s8 D_0055F920;
extern void *D_005627C8;

s32 func_00180B60(s32 arg0) {
    u8 sp0;
    s32 temp_17;
    s32 var_16;
    s32 var_2;
    u8 temp_2_2;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;

    temp_2 = func_003192A0(D_0055F9C0, arg0);
    temp_3 = M2C_FIELD(temp_2, void **, 0x4C);
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x2C)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x28)) != 0) {
        if ((M2C_FIELD(temp_2, u8 *, 0x11) == D_0055F920) && !(((u64) M2C_FIELD(temp_2, u64 *, 0x1378) >> 0x32) & 0xFF & 1)) {
            if (func_0019FA20(arg0, 0) != 0) {
                if (D_005627C8 == NULL) {
                    var_2 = 0;
                } else {
                    temp_3_2 = M2C_FIELD(D_005627C8, void **, 0x214);
                    var_2 = M2C_FIELD(temp_3_2, s32 (**)(void *, void *), 0x214)(D_005627C8 + M2C_FIELD(temp_3_2, s16 *, 0x210), D_005627C8);
                }
                if (var_2 == 0) {
                    return 1;
                }
                temp_17 = M2C_FIELD(D_005627C8, s32 *, 0xB8);
                sp0 = 0;
loop_10:
                if (func_001785E8(sp0) == arg0) {
                    var_16 = 0;
                    if (func_00372938(temp_17, sp0) != 0) {
                        if (func_003720D0(temp_17, m2c_sp) != 0) {
                            return 0;
                        }
                        var_16 = ((func_00372068(temp_17, m2c_sp) ^ 1) != 0) ? 0 : 1;
                        goto block_16;
                    }
block_16:
                    return var_16;
                }
                temp_2_2 = sp0 + 1;
                sp0 = temp_2_2;
                if ((u32) (temp_2_2 & 0xFF) >= 4U) {
                    goto block_18;
                }
                goto loop_10;
            }
            goto block_18;
        }
        /* Duplicate return node #19. Try simplifying control flow for better match */
        return 0;
    }
block_18:
    return 0;
}
