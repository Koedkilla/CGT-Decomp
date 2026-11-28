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

M2C_UNK func_00223908();             /* extern */
M2C_UNK func_00225348();            /* extern */
M2C_UNK func_00227108();                         /* extern */
s32 func_0053F4F0();                 /* extern */

void func_00221810(void *arg0) {
    M2C_UNK var_23;
    M2C_UNK var_30;
    s32 var_16;
    s32 var_16_2;
    s32 var_18;
    s32 var_18_2;
    s32 var_19;
    s32 var_20;
    s32 var_21;
    s32 var_4;
    s32 var_4_2;
    s32 var_5;
    void *temp_2;
    void *var_2;
    void *var_3;

    var_16 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u8 *, 0x7E) - 1;
    if (var_16 >= 0) {
        var_18 = var_16 * 0x28;
        do {
            var_3 = NULL;
            if (var_16 < func_0053F4F0(arg0)) {
                var_3 = M2C_FIELD(arg0, s32 *, 0x7DC) + var_18;
            }
            var_18 -= 0x28;
            var_16 -= 1;
            M2C_FIELD(var_3, s32 *, 0x24) = (s32) (M2C_FIELD(var_3, s32 *, 0x24) & 0xFFDFFFFF);
        } while (var_16 >= 0);
    }
    var_23 = 0;
    var_16_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u8 *, 0x7E) - 1;
    var_30 = 0;
    if (var_16_2 >= 0) {
        var_20 = var_16_2 * 0x28;
        var_19 = var_20;
        var_18_2 = var_19;
        var_21 = var_18_2;
        do {
            var_4 = 0;
            if (var_16_2 < func_0053F4F0(arg0)) {
                var_4 = M2C_FIELD(arg0, s32 *, 0x7DC) + var_21;
            }
            func_00227108(var_4);
            var_2 = NULL;
            if (var_16_2 >= 0) {
                if (var_16_2 >= func_0053F4F0(arg0)) {
                    var_2 = NULL;
                } else {
                    var_2 = M2C_FIELD(arg0, s32 *, 0x7DC) + var_18_2;
                }
            }
            if (((u32) M2C_FIELD(var_2, u32 *, 0x24) >> 0x16) & 1) {
                var_30 = 1;
                if (var_16_2 >= 0) {
                    var_5 = 0;
                    if (var_16_2 < func_0053F4F0(arg0)) {
                        var_5 = M2C_FIELD(arg0, s32 *, 0x7DC) + var_19;
                    }
                } else {
                    var_5 = 0;
                }
                temp_2 = M2C_FIELD(arg0, void **, 0x2C);
                var_23 = ((var_5 ^ M2C_FIELD(arg0, s32 *, 0x7E0)) == 0) ? 1 : var_23;
                M2C_FIELD(temp_2, s32 *, 0x238) = (s32) (M2C_FIELD(temp_2, s32 *, 0x238) & 0xFFFFBFFF);
                if (var_16_2 >= 0) {
                    var_4_2 = 0;
                    if (var_16_2 < func_0053F4F0(arg0, 1)) {
                        var_4_2 = M2C_FIELD(arg0, s32 *, 0x7DC) + var_20;
                    }
                } else {
                    var_4_2 = 0;
                }
                func_00225348(var_4_2, arg0 + 0xBA0, var_16_2);
            }
            var_20 -= 0x28;
            var_19 -= 0x28;
            var_18_2 -= 0x28;
            var_16_2 -= 1;
            var_21 -= 0x28;
        } while (var_16_2 >= 0);
    }
    func_00223908(arg0, ((M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24) ^ 1) != 0) ? var_30 : var_23);
}
