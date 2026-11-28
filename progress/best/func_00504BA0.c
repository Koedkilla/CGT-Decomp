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
M2C_UNK func_004D52F0();                         /* extern */
s32 func_004DBB70();   /* extern */
s32 func_004DBD78();                             /* extern */
M2C_UNK func_004F4068();                   /* extern */
extern s32 D_008231E8;
extern s32 D_008231EC;
extern s32 D_00823228;
extern M2C_UNK func_005053B0;

s32 func_00504BA0(s32 arg0) {
    s32 sp0;
    s32 temp_2;
    s32 var_2;

    sp0 = 0;
    if (!(arg0 & 1)) {
        var_2 = arg0 & 2;
        if (D_00823228 > 0) {
            func_004F4068(&func_005053B0);
            func_004D52F0(D_00823228);
            D_00823228 = 0;
            goto block_3;
        }
    } else {
block_3:
        var_2 = arg0 & 2;
    }
    if (var_2 == 0) {
        if (D_008231EC != 0) {
            if (func_004DBB70(D_008231E8, 0, 0, m2c_sp) >= 0) {
                temp_2 = func_004DBD78(D_008231E8);
                sp0 = temp_2;
                if (temp_2 >= 0) {
                    D_008231EC = 0;
                    sp0 = 0;
                }
            }
        }
    }
    return sp0;
}
