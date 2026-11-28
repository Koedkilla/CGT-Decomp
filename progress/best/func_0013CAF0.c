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
M2C_UNK func_0013E1E8();       /* extern */
s32 func_0038C548();    /* extern */
extern void *D_0055F9E4;
extern s32 D_0055FA24;

void func_0013CAF0(void *arg0) {
    s32 sp4;
    void *sp8;
    s32 temp_2_2;
    s32 temp_30;
    s32 temp_5;
    s32 temp_6;
    s32 var_2;
    s32 var_3;
    s32 var_3_2;
    u16 temp_16;
    u16 temp_21;
    u16 temp_3;
    u16 var_5;
    u32 var_18;
    void *temp_2;
    void *temp_4;
    void *var_17;
    void *var_6;

    temp_4 = arg0 + 0x330;
    temp_21 = M2C_FIELD(temp_4, u16 *, 0xD6);
    if (temp_21 != 0) {
        temp_3 = M2C_FIELD(temp_4, u16 *, 0xD4);
        if (temp_3 < temp_21) {
            temp_30 = M2C_FIELD(temp_4, s32 *, 0xD0);
            var_5 = *(s32 *)((temp_3 * 2) + temp_30);
            if (var_5 < (u32) M2C_FIELD(D_0055F9E4, u32 *, 4)) {
                var_6 = M2C_FIELD(D_0055F9E4, s32 *, 0) + (var_5 * 0x30);
            } else {
                var_3 = 0;
                if (var_5 > 0xFFDEU) {
                    var_3 = var_5 != 0xFFFF;
                }
                var_6 = NULL;
                if (var_3 == 1) {
                    var_6 = D_0055F9E4 + ((var_5 * 0x30) + 0xFFD00660);
                }
            }
            temp_2 = arg0 + 0x330;
            sp8 = temp_2;
            var_18 = (M2C_FIELD(temp_2, u16 *, 0xD4) + 1) & 0xFFFF;
            if (var_18 < temp_21) {
loop_11:
                temp_16 = *(s32 *)((var_18 * 2) + temp_30);
                if (temp_16 < (u32) M2C_FIELD(D_0055F9E4, u32 *, 4)) {
                    var_17 = M2C_FIELD(D_0055F9E4, s32 *, 0) + (temp_16 * 0x30);
                } else {
                    var_3_2 = 0;
                    if (temp_16 > 0xFFDEU) {
                        var_3_2 = ((temp_16 ^ 0xFFFF) == 0) ? 0 : 1;
                    }
                    var_17 = NULL;
                    if (var_3_2 == 1) {
                        var_17 = D_0055F9E4 + ((temp_16 * 0x30) + 0xFFD00660);
                    }
                }
                var_2 = var_18 + 1;
                if ((var_17 != NULL) && (var_6 != NULL) && (var_2 = var_18 + 1, ((((u16) M2C_FIELD(var_6, u16 *, 0x22) >> 8) & 1) != 0))) {
                    if (!(((u16) M2C_FIELD(var_17, u16 *, 0x22) >> 8) & 1) || (temp_2_2 = func_0038C548(D_0055FA24, var_5, temp_16, m2c_sp, &sp4), (temp_2_2 == 0))) {
                        var_2 = var_18 + 1;
                        goto block_23;
                    }
                    temp_5 = (0xBFFFFFFF << 9) | 0x1FF;
                    temp_6 = (0xBFFFFFFF * 8) | 7;
                    M2C_FIELD(arg0, s32 *, 0x10D0) = 0;
                    M2C_FIELD(arg0, s32 *, 0x10CC) = temp_2_2;
                    M2C_FIELD(arg0, s64 *, 0x1110) = (s64) ((((M2C_FIELD(arg0, s64 *, 0x1110) & temp_5) | ((((u64) M2C_FIELD(sp8, u64 *, 0x108) >> 7) & 0xFF & 1) << 0x27)) & temp_6) | ((sp4 & 1) << 0x21));
                    func_0013E1E8(arg0, temp_5, temp_6, temp_2_2);
                } else {
block_23:
                    var_6 = var_17;
                    var_18 = var_2 & 0xFFFF;
                    var_5 = temp_16;
                    if (var_18 < temp_21) {
                        goto loop_11;
                    }
                }
            }
        }
    }
}
