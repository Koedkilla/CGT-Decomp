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
s32 func_00102488();                                /* extern */
M2C_UNK func_001F9BD0();     /* extern */
void *func_002D4C80();                        /* extern */
M2C_UNK func_002EC950(); /* extern */
void *func_0040CDA8();                        /* extern */

s32 func_00102450(void *arg1, void *arg2) {
    s128 sp0;
    s32 var_2;
    s32 var_3;
    void *temp_16;
    void *temp_4;
    void *var_2_2;

    if (arg1 != NULL) {
        var_2 = 0;
        if (arg2 != NULL) {
            temp_16 = M2C_FIELD(arg1, void **, 0x2C);
            if (temp_16 != NULL) {
                temp_4 = M2C_FIELD(temp_16, void **, 0xB4);
                var_3 = 0;
                if (temp_4 != NULL) {
                    var_3 = M2C_FIELD(temp_4, s32 *, 0xC) == 2;
                }
                if (var_3 == 1) {
                    var_2_2 = func_002D4C80(temp_16);
                } else {
                    var_2_2 = func_0040CDA8(temp_4);
                }
                if (M2C_FIELD(arg1, s32 *, 0) != 1) {
                    sp0 = M2C_FIELD(var_2_2, s128 *, 0xA0);
                    func_002EC950(temp_16, 0, m2c_sp, m2c_sp);
                } else {
                    func_001F9BD0(arg1, 0xE, m2c_sp);
                }
                var_2 = 1;
                M2C_FIELD(arg2, s128 *, 0) = sp0;
                M2C_FIELD(arg2, f32 *, 0x10) = (f32) M2C_FIELD(var_2_2, f32 *, 0xB0);
            } else {
                var_2 = 0;
            }
        }
        return var_2;
    }
    return func_00102488();
}
