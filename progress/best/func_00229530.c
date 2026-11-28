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

void func_00229530(void *arg0, s32 arg1, void **arg2, void **arg3) {
    s32 var_17;
    s32 var_3;
    void *temp_16;
    void *temp_2;
    void *temp_3;

    var_17 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u8 *, 0x7E) - 1;
    if (var_17 >= 0) {
        do {
            temp_2 = *(s32 *)((var_17 * 4) + M2C_FIELD(arg0, s32 *, 0x7D8));
            if ((temp_2 != NULL) && (arg1 != temp_2)) {
                var_3 = 1;
                if (M2C_FIELD(temp_2, f32 *, 0x180) == 0.0f) {
                    var_3 = 0;
                }
                if (var_3 == 1) {
                    temp_16 = M2C_FIELD(temp_2, void **, 0x720);
                    if (temp_16 != NULL) {
                        temp_3 = M2C_FIELD(temp_16, void **, 0x4C);
                        if ((M2C_FIELD(temp_3, s32 (**)(void *), 0x24)(temp_16 + M2C_FIELD(temp_3, s16 *, 0x20)) != 0) && (M2C_FIELD(temp_16, f32 *, 0x180) > 0.0f)) {
                            if (*arg2 == NULL) {
                                *arg2 = temp_16;
                            }
                            if ((*arg3 == NULL) && (temp_16 != *arg2)) {
                                *arg3 = temp_16;
                            }
                        }
                    }
                }
            }
            var_17 -= 1;
        } while (var_17 >= 0);
    }
}
