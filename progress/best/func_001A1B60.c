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

M2C_UNK func_00196EC8();                /* extern */
f32 func_0022EB28();                     /* extern */
M2C_UNK func_0022EB88();                 /* extern */
M2C_UNK func_0022F4E0();             /* extern */
void *func_003192A0();                      /* extern */

void func_001A1B60(s32 arg0, f32 fparg0) {
    f32 var_f12;
    s32 temp_2_2;
    s32 var_18;
    void *temp_2;
    void *temp_3;

    temp_2 = func_003192A0(D_0055F9C0, arg0);
    if (temp_2 != NULL) {
        temp_3 = M2C_FIELD(temp_2, void **, 0x4C);
        temp_2_2 = M2C_FIELD(temp_3, s32 (**)(void *), 0x24)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x20));
        if (temp_2_2 == 1) {
            var_18 = 0;
            if ((((s32) M2C_FIELD(temp_2, s32 *, 0x248) >> 0x17) & 1) == temp_2_2) {
                func_0022F4E0(temp_2, 0);
                var_18 = 1;
            }
            if (fparg0 > 0.0f) {
                var_f12 = fparg0;
                if (func_0022EB28(temp_2) < fparg0) {
                    var_f12 = func_0022EB28(temp_2, var_f12);
                }
                func_0022EB88(temp_2, var_f12);
            } else {
                func_00196EC8(arg0, -1);
            }
            if (var_18 == 1) {
                func_0022F4E0(temp_2, 1);
            }
        }
    }
}
