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

M2C_UNK func_001A0E80();                            /* extern */
M2C_UNK func_00317918();                 /* extern */
M2C_UNK func_003179F8();              /* extern */
void *func_003192A0();                      /* extern */

void func_001A0E08(s32 arg0, s32 arg1) {
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *var_5;
    void *var_5_2;

    temp_2 = func_003192A0(D_0055F9C0, arg0);
    if ((temp_2 != NULL) && (func_00317918(temp_2, 0), func_003179F8(temp_2, NULL), (arg1 != 0))) {
        func_00317918(temp_2, arg1);
        temp_2_2 = M2C_FIELD(temp_2, void **, 0x2C);
        var_5 = temp_2_2;
        if (temp_2_2 != NULL) {
            if (M2C_FIELD(var_5, void **, 0x1C0) != NULL) {
                var_5 = M2C_FIELD(var_5, void **, 0x1C0);
                if (M2C_FIELD(var_5, s32 *, 0x1C0) != 0) {
                    func_001A0E80();
                    return;
                }
                goto block_7;
            }
block_7:
            var_5_2 = (M2C_FIELD(var_5, s32 *, 0x1A0) == 0) ? NULL : var_5;
            goto block_9;
        }
        var_5_2 = NULL;
block_9:
        func_003179F8(temp_2, var_5_2);
        temp_2_3 = M2C_FIELD(temp_2, void **, 0x4C);
        M2C_FIELD(temp_2_3, M2C_UNK (**)(void *), 0x6C)(temp_2 + M2C_FIELD(temp_2_3, s16 *, 0x68));
    }
}
