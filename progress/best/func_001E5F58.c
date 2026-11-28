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

s32 func_0021B648();                     /* extern */
s32 func_0053F4F0();                     /* extern */
s32 func_0053F518();                  /* extern */

void func_001E5F58(void *arg0) {
    s32 *var_3;
    s32 var_16;
    s32 var_4;
    s32 var_5;
    void *temp_16;
    void *temp_18;
    void *temp_4;
    void *var_2;

    temp_16 = M2C_FIELD(arg0, void **, 0x970);
    var_5 = 0;
    if (temp_16 != NULL) {
        var_5 = 1;
        if (func_0021B648(temp_16, func_0053F518(temp_16, arg0)) != 1) {
            var_5 = 0;
        }
    }
    if (var_5 != 1) {
        return;
    }
    temp_18 = M2C_FIELD(arg0, void **, 0x970);
    temp_4 = M2C_FIELD(M2C_FIELD(temp_18, void **, 0x20), void **, 0x78);
    if (M2C_FIELD(M2C_FIELD(temp_4, void **, 0x44), s32 *, 0x24) != var_5) {
        return;
    }
    var_4 = M2C_FIELD(temp_4, u8 *, 0x40) - 1;
    if (var_4 >= 0) {
        var_3 = (var_4 * 4) + M2C_FIELD(temp_18, s32 *, 0x7D8);
loop_12:
        if (arg0 == *var_3) {
            var_16 = var_4;
        } else {
            var_4 -= 1;
            var_3 -= 4;
            if (var_4 < 0) {
                goto block_16;
            }
            goto loop_12;
        }
    } else {
block_16:
        var_16 = -1;
    }
    var_2 = NULL;
    if (var_16 >= 0) {
        if (var_16 < func_0053F4F0(temp_18, var_5)) {
            var_2 = *(s32 *)((var_16 * 0x28) + M2C_FIELD(temp_18, s32 *, 0x7DC));
        } else {
            var_2 = NULL;
        }
    }
    if (var_2 != NULL) {
        M2C_FIELD(var_2, s32 *, 0x78) = 0;
        M2C_FIELD(var_2, s16 *, 0x8C) = 0;
    }
}
