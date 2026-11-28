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
s32 func_003D33C0();                  /* extern */
M2C_UNK func_004C71CC(); /* extern */
extern M2C_UNK D_0065EF74;
extern M2C_UNK D_0065EF8C;

void func_003BED58(void **arg1, void *arg2) {
    M2C_UNK sp100;
    u8 sp200;
    u32 sp204;
    s32 sp208;
    s32 sp20C;
    s32 sp210;
    s32 sp214;
    f32 sp218;
    f32 sp21C;
    M2C_UNK temp_7;
    f32 *var_4;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_3_3;
    s32 var_7;
    u32 var_17;
    u32 var_17_2;
    u32 var_5;
    u8 temp_4_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_4;
    void *temp_5;

    var_17 = 0;
    temp_2 = *arg1;
    temp_3 = M2C_UNALIGNED32(M2C_FIELD(temp_2, u8 *, 0));
    sp204 = temp_3;
    *arg1 = temp_2 + 4;
    sp208 = 0;
    sp20C = 0;
    if (temp_3 != 0) {
loop_2:
        temp_7 = M2C_UNALIGNED32(M2C_FIELD(*arg1, M2C_UNK *, 0));
        sp208 = temp_7;
        temp_5 = *arg1 + 4;
        *arg1 = temp_5;
        if (sp208 != 0) {
            func_004C71CC(m2c_sp, temp_5, sp208, temp_7);
            *(m2c_sp + sp208) = 0;
            *arg1 += sp208;
            *(s32 *)((var_17 * 4) + &D_0065EF74) = func_003D33C0(M2C_FIELD(arg2, s32 *, 8), m2c_sp);
        }
        temp_4 = *arg1;
        sp20C = M2C_UNALIGNED32(M2C_FIELD(temp_4, u8 *, 0));
        *arg1 = temp_4 + 4;
        if (sp20C != 0) {
            sp210 = 0;
            if ((u16) M2C_FIELD(arg2, u16 *, 0) >= 6U) {
                sp210 = M2C_UNALIGNED32(M2C_FIELD(temp_4, M2C_UNK *, 4));
                *arg1 = temp_4 + 8;
            }
            func_004C71CC(&sp100, *arg1, sp20C);
            *(&sp100 + sp20C) = 0;
            *arg1 += sp20C;
            *(s32 *)((var_17 * 4) + (&D_0065EF74 + 0xC)) = sp210;
        }
        if (M2C_FIELD(arg2, u16 *, 0) >= 0xEU) {
            temp_2_2 = *arg1;
            temp_4_2 = M2C_FIELD(temp_2_2, u8 *, 0);
            *arg1 = temp_2_2 + 1;
            *(var_17 + (&D_0065EF74 - 0x1C)) = temp_4_2;
            sp200 = temp_4_2;
        }
        if ((u16) M2C_FIELD(arg2, u16 *, 0) < 0xDU) {
            temp_2_3 = *arg1;
            temp_3_2 = M2C_UNALIGNED32(M2C_FIELD(temp_2_3, u8 *, 0));
            sp214 = temp_3_2;
            *arg1 = temp_2_3 + 4;
            *(s32 *)((var_17 * 4) + (&D_0065EF74 - 0x34)) = temp_3_2;
        }
        var_17 = (var_17 + 1) & 0xFF;
        if (var_17 < sp204) {
            goto loop_2;
        }
    }
    temp_2_4 = *arg1;
    sp204 = M2C_UNALIGNED32(M2C_FIELD(temp_2_4, u8 *, 0));
    *arg1 = temp_2_4 + 4;
    var_17_2 = 0;
    if (sp204 != 0) {
        do {
            temp_3_3 = var_17_2 << 5;
            if ((u16) M2C_FIELD(arg2, u16 *, 0) < 0x13U) {
                temp_2_5 = *arg1;
                sp218 = M2C_UNALIGNED32(M2C_FIELD(temp_2_5, u8 *, 0));
                *arg1 = temp_2_5 + 4;
                var_7 = var_17_2 + 1;
                *(temp_3_3 + &D_0065EF8C) = sp218;
                *(temp_3_3 + (&D_0065EF8C + 8)) = sp218;
                *(temp_3_3 + (&D_0065EF8C + 0x10)) = sp218;
                *(temp_3_3 + (&D_0065EF8C + 0x18)) = sp218;
            } else {
                var_5 = 0;
                var_4 = (var_17_2 << 5) + &D_0065EF8C;
                var_7 = var_17_2 + 1;
                do {
                    temp_2_6 = *arg1;
                    var_5 += 1;
                    sp21C = M2C_UNALIGNED32(M2C_FIELD(temp_2_6, u8 *, 0));
                    *arg1 = temp_2_6 + 4;
                    *var_4 = sp21C;
                    var_4 += 8;
                } while (var_5 < 4U);
            }
            var_17_2 = var_7 & 0xFF;
        } while (var_17_2 < sp204);
    }
}
