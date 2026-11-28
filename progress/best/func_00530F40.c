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
s64 func_0028D360();                    /* extern */
s32 func_0028D8F0();                    /* extern */
s32 func_00291EA8();                             /* extern */
s32 func_00293DC0();                          /* extern */
s32 *func_004C7128();                               /* extern */
s64 func_00531FD0();                                /* extern */
extern s32 D_005FB824;
extern s64 D_00621C78;
extern s64 D_006225B0;

s64 func_00530F40(s64 arg0) {
    s64 sp18;
    s32 sp20;
    s32 *var_2_3;
    s32 temp_17;
    s32 var_3;
    s64 temp_2;
    s64 var_2;
    s64 var_2_2;

    temp_2 = func_00531FD0();
    temp_17 = D_005FB824;
    var_2 = temp_2;
    if (temp_17 != -1) {
        var_2 = temp_2;
        if (func_00291EA8(arg0) == 0) {
            var_2 = temp_2;
            if (func_0028D8F0(arg0, 0) <= 0) {
                sp20 = 0;
                if (temp_17 == 0) {
                    var_2_2 = D_00621C78;
                } else {
                    var_2_2 = func_0028D360(0, D_006225B0);
                }
                sp18 = var_2_2;
                if (func_0028D8F0(arg0, 0) == 0) {
                    if (D_005FB824 == 2) {
                        var_2_3 = func_004C7128();
                        var_3 = 0x22;
                        goto block_12;
                    }
                    goto block_10;
                }
                if (D_005FB824 != 2) {
block_10:
                    if (func_00293DC0(m2c_sp) == 0) {
                        goto block_11;
                    }
                } else {
block_11:
                    var_2_3 = func_004C7128();
                    var_3 = 0x21;
block_12:
                    *var_2_3 = var_3;
                }
                var_2 = sp18;
                if (sp20 != 0) {
                    *func_004C7128() = sp20;
                    var_2 = sp18;
                }
            }
        }
    }
    return var_2;
}
