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
f32 func_0011C428();                          /* extern */
void *func_00317658();             /* extern */
extern void *D_00551AC8;
extern s8 D_0055F920;
extern f32 D_005E93C0;
extern M2C_UNK D_006263D0;
extern M2C_UNK D_00636278;

s32 func_0011C7D0(void) {
    s32 sp4;
    f32 temp_f0;
    f32 var_f1;
    s32 *temp_3;
    s32 temp_4;
    s32 var_22;
    s32 var_2;
    s32 var_3;
    u32 var_18;
    u32 var_5;
    u32 var_5_2;
    u32 var_5_3;
    void *var_16;
    void *var_17;

    var_5 = 0;
    do {
        temp_3 = (var_5 * 8) + &D_006263D0;
        var_5 = (var_5 + 1) & 0xFF;
        *temp_3 = 0;
    } while (var_5 < 0x10U);
    var_22 = 0;
    var_18 = 0;
    var_5_2 = 0;
    do {
        if ((var_5_2 != D_0055F920) && (*(D_0055F920 + (var_5_2 * 3) + &D_00636278) == 1)) {
            var_16 = func_00317658(D_0055F9C0, var_5_2, 1);
            if ((var_16 != NULL) && (var_18 < 0x10U)) {
                var_17 = (var_18 * 8) + &D_006263D0;
loop_8:
                if (!(((u64) M2C_FIELD(var_16, u64 *, 0x1378) >> 0x32) & 0xFF & 1)) {
                    sp4 = 1;
                    if (D_00551AC8 != NULL) {
                        M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void *, s32), 0xC)(0x6F, m2c_sp, M2C_FIELD(var_16, s32 *, 4));
                    }
                    if (sp4 != 0) {
                        M2C_FIELD(var_17, void **, 0) = var_16;
                        var_18 += 1;
                        M2C_FIELD(var_17, f32 *, 4) = func_0011C428(var_16);
                        var_17 += 8;
                    }
                    var_16 = M2C_FIELD(var_16, void **, 0x14);
                }
                if ((var_16 != NULL) && (var_18 < 0x10U)) {
                    goto loop_8;
                }
            }
        }
        var_5_2 = (var_5_2 + 1) & 0xFF;
    } while (var_5_2 < 3U);
    var_5_3 = 0;
    var_f1 = D_005E93C0;
    if (var_18 != 0) {
        var_3 = 0 * 8;
        do {
            temp_4 = *(var_3 + &D_006263D0);
            if (temp_4 != 0) {
                temp_f0 = *(var_3 + (&D_006263D0 + 4));
                var_2 = var_5_3 + 1;
                if (temp_f0 < var_f1) {
                    var_f1 = temp_f0;
                    var_22 = temp_4;
                    goto block_22;
                }
            } else {
block_22:
                var_2 = var_5_3 + 1;
            }
            var_5_3 = var_2 & 0xFF;
            var_3 = var_5_3 * 8;
        } while (var_5_3 < var_18);
    }
    return var_22;
}
