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
M2C_UNK func_003543E8(); /* extern */
M2C_UNK func_0044BF50(); /* extern */
extern M2C_UNK D_006111D0;
extern M2C_UNK D_006112B0;
extern M2C_UNK D_006112D0;
extern M2C_UNK func_00440318;

void func_004403B8(void *arg0, void *arg1) {
    s32 var_3;
    s32 var_3_2;
    s32 var_4;
    s32 var_4_2;
    s32 var_5;
    s32 var_5_2;

    if (arg0 == NULL) {
        func_003543E8(&D_006111D0, 0x39B, &D_006112B0);
    }
    if (arg1 == NULL) {
        func_003543E8(&D_006111D0, 0x39D, &D_006112D0);
    }
    if (M2C_FIELD(arg0, s32 *, 0xAC8) != 0) {
        var_5 = 0;
        if (M2C_FIELD(arg1, s32 *, 0xAC) != 0) {
            var_4 = 0;
            var_3 = 0 * 4;
            do {
                if (M2C_FIELD((arg1 + var_3), s32 *, 0x40) != 0) {
                    var_5 = (M2C_FIELD((arg0 + var_3), s32 *, 0xAD0) != 0) ? 1 : var_5;
                }
                var_4 += 1;
                var_3 = var_4 * 4;
            } while (var_4 < 3);
            M2C_FIELD(arg1, s32 *, 0xAC) = var_5;
        }
        var_5_2 = 0;
        if (M2C_FIELD(arg1, s32 *, 0xB0) != 0) {
            var_4_2 = 0;
            var_3_2 = 0 * 4;
            do {
                if (M2C_FIELD((arg1 + var_3_2), s32 *, 0x40) != 0) {
                    var_5_2 = (M2C_FIELD((arg0 + var_3_2), s32 *, 0xADC) != 0) ? 1 : var_5_2;
                }
                var_4_2 += 1;
                var_3_2 = var_4_2 * 4;
            } while (var_4_2 < 3);
            M2C_FIELD(arg1, s32 *, 0xB0) = var_5_2;
            if (var_5_2 == 0) {
                func_0044BF50(M2C_FIELD(arg0, s32 *, 0xAE8), &func_00440318, m2c_sp, arg0, arg1);
            }
        }
    }
}
