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
M2C_UNK func_002A05C0();   /* extern */
M2C_UNK func_004C7E28();        /* extern */
extern M2C_UNK *D_0055CEC0;
extern s32 D_0055CF00;

s32 func_002A5688(void *arg0) {
    M2C_UNK *var_16;
    s32 temp_4;
    s32 var_17;
    s32 var_18;
    s32 var_5;

    var_18 = M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0) = (s32) D_0055CF00;
    if (var_18 != 0) {
        temp_4 = M2C_FIELD(arg0, s32 *, 4);
        if (temp_4 < 0) {
            return 0x16;
        }
        var_16 = D_0055CEC0;
        var_17 = (D_0055CF00 < temp_4) ? D_0055CF00 : temp_4;
        if (var_16 != NULL) {
            if (var_17 != 0) {
                var_5 = M2C_FIELD(var_16, s32 *, 8);
loop_6:
                var_17 -= 1;
                func_004C7E28(m2c_sp, var_5, 0x10);
                func_002A05C0(m2c_sp, var_18, 0x10, 0);
                var_16 = *var_16;
                var_18 += 0x10;
                if (var_16 != NULL) {
                    if (var_17 != 0) {
                        var_5 = M2C_FIELD(var_16, s32 *, 8);
                        goto loop_6;
                    }
                }
            }
        }
        /* Duplicate return node #11. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
