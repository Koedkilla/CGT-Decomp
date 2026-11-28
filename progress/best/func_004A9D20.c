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
extern void *D_0055FA44;
extern u8 D_005623E8;
extern void *D_005627C8;

s32 func_004A9D20(void *arg0) {
    u32 sp0;
    s32 sp4;
    s32 temp_2_2;
    s32 var_5;
    u32 temp_2_5;
    u8 temp_3;
    u8 temp_3_2;
    u8 var_2;
    void *temp_17;
    void *temp_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_4;

    sp4 = M2C_FIELD(arg0, u8 *, 8) != 0;
    temp_17 = M2C_FIELD(D_005627C8, void **, 0xB8);
    if (temp_17 != NULL) {
        sp0 = 0;
loop_2:
        temp_2 = M2C_FIELD(D_0055FA44, void **, 0x6C);
        temp_2_2 = M2C_FIELD(temp_2, s32 (**)(void *, void *), 0x94)(D_0055FA44 + M2C_FIELD(temp_2, s16 *, 0x90), m2c_sp);
        if ((temp_2_2 == 1) && (temp_2_3 = M2C_FIELD(D_0055FA44, void **, 0x6C), (M2C_FIELD(temp_2_3, s32 (**)(void *, void *), 0x9C)(D_0055FA44 + M2C_FIELD(temp_2_3, s16 *, 0x98), m2c_sp) == 2))) {
            M2C_FIELD(temp_17, s32 *, 0x230) = temp_2_2;
            var_5 = 0;
            temp_4 = (D_005623E8 * 0x8C) + temp_17;
            if (sp4 == temp_2_2) {
                temp_3 = M2C_FIELD(temp_4, u8 *, 0x85);
                if (!(temp_3 & 8)) {
                    var_2 = temp_3 | 8;
                    goto block_8;
                }
            } else {
                temp_3_2 = M2C_FIELD(temp_4, u8 *, 0x85);
                var_2 = temp_3_2 & 0xF7;
                if (temp_3_2 & 8) {
block_8:
                    var_5 = 1;
                    M2C_FIELD(temp_4, u8 *, 0x85) = var_2;
                }
            }
            M2C_FIELD(temp_17, s32 *, 0x230) = 0;
            if (var_5 == 1) {
                M2C_FIELD(temp_17, s32 *, 0x234) = var_5;
            }
            temp_2_4 = M2C_FIELD(D_0055FA44, void **, 0x6C);
            M2C_FIELD(temp_2_4, M2C_UNK (**)(void *, void *, s32 *), 0x44)(D_0055FA44 + M2C_FIELD(temp_2_4, s16 *, 0x40), m2c_sp, &sp4);
        } else {
            temp_2_5 = sp0 + 1;
            sp0 = temp_2_5;
            if (temp_2_5 < 2U) {
                goto loop_2;
            }
        }
    }
    return 0;
}
