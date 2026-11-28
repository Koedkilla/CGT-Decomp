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

s32 func_001F1508();                          /* extern */
s32 func_0026C248();                     /* extern */
extern s32 D_00552E4C;

s32 func_001DB4A0(void *arg0, s32 arg1) {
    s32 var_2;
    s32 var_2_2;
    void *temp_3;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x480);
    var_2_2 = 0;
    if (temp_5 != NULL) {
        var_2_2 = M2C_FIELD(temp_5, s32 *, 0x3E8) != 2;
    }
    if (var_2_2 != 0) {
        var_2 = 1;
        if (D_00552E4C == 0x14) {
            var_2 = 1;
            if (func_0026C248(M2C_FIELD(temp_5, s32 *, 0x424), temp_5) == 0) {
                temp_3 = M2C_FIELD(arg0, void **, 0x480);
                var_2 = 1;
                if (!(((u64) M2C_FIELD(temp_3, u64 *, 0x620) >> 0x1C) & 0xFF & 1)) {
                    var_2 = 1;
                    if (func_0026C248(M2C_FIELD(temp_3, s32 *, 0x424)) == 0) {
                        if (!(((u64) M2C_FIELD(M2C_FIELD(arg0, void **, 0x480), u64 *, 0x620) >> 9) & 0xFF & 1)) {
                            goto block_14;
                        }
                        if (arg1 != 0) {
block_14:
                            if ((M2C_FIELD(arg0, s32 *, 0x970) == 0) || (var_2 = 1, (func_001F1508(arg0) != 0))) {
                                var_2 = 0;
                            }
                            /* Duplicate return node #17. Try simplifying control flow for better match */
                            return var_2;
                        }
                        goto block_13;
                    }
                }
            }
        }
        return var_2;
    }
block_13:
    return 1;
}
