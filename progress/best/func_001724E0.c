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
void *ovl_netgui_a_func_0019ECA0(); /* extern */
extern M2C_UNK func_001726D0;

void func_001724E0(s32 arg0, s32 arg1, s32 arg2, s32 *arg3, s32 arg4) {
    M2C_UNK (*temp_3)(s32, void *);
    s32 *var_16;
    s32 var_17;
    void *temp_2;

    var_16 = arg3;
    if (var_16 != NULL) {
        var_17 = arg4;
        if (arg4 > 0) {
            do {
                temp_2 = ovl_netgui_a_func_0019ECA0(m2c_sp, arg1, arg2, 0x14, &func_001726D0, *var_16);
                if (temp_2 != NULL) {
                    temp_3 = M2C_FIELD(temp_2, M2C_UNK (**)(s32, void *), 8);
                    if (temp_3 != NULL) {
                        temp_3(arg0 + M2C_FIELD(temp_2, s32 *, 0xC), var_16 + 8);
                    }
                }
                var_17 -= 1;
                var_16 += 0x10;
            } while (var_17 != 0);
        }
    }
}
