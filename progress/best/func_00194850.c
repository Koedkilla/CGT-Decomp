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

s32 func_003914E0();       /* extern */
M2C_UNK func_003915D8();             /* extern */
M2C_UNK func_00393848();                   /* extern */
extern void *D_0055F9E4;
extern M2C_UNK D_006523C8;

void func_00194850(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_3;
    s32 var_3_2;
    u32 temp_17;
    u32 temp_7;
    void *var_16;
    void *var_16_2;

    temp_7 = arg0 & 0xFFFF;
    if (temp_7 < (u32) M2C_FIELD(D_0055F9E4, u32 *, 4)) {
        var_16 = M2C_FIELD(D_0055F9E4, s32 *, 0) + (temp_7 * 0x30);
    } else {
        var_3 = 0;
        if (temp_7 > 0xFFDEU) {
            var_3 = temp_7 != 0xFFFF;
        }
        var_16 = NULL;
        if (var_3 == 1) {
            var_16 = D_0055F9E4 + ((temp_7 * 0x30) + 0xFFD00660);
        }
    }
    temp_17 = arg1 & 0xFFFF;
    if (var_16 != NULL) {
        if (func_003914E0(var_16, temp_17, 1, temp_7) == 1) {
            func_003915D8(var_16, 0);
        }
        if (arg2 == 1) {
            if (temp_17 < (u32) M2C_FIELD(D_0055F9E4, u32 *, 4)) {
                var_16_2 = M2C_FIELD(D_0055F9E4, s32 *, 0) + (temp_17 * 0x30);
            } else {
                var_3_2 = 0;
                if (temp_17 > 0xFFDEU) {
                    var_3_2 = ((temp_17 ^ 0xFFFF) == 0) ? 0 : arg2;
                }
                var_16_2 = NULL;
                if (var_3_2 == arg2) {
                    var_16_2 = D_0055F9E4 + ((temp_17 * 0x30) + 0xFFD00660);
                }
            }
            if (var_16_2 != NULL) {
                if (func_003914E0(var_16_2, arg0 & 0xFFFF, 1) == 1) {
                    func_003915D8(var_16_2, 0);
                }
                goto block_20;
            }
        } else {
block_20:
            func_00393848(&D_006523C8);
        }
    }
}
