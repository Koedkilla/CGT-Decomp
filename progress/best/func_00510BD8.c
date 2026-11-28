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
M2C_UNK func_004C7374();           /* extern */
s32 func_00512BF0();          /* extern */
s32 func_00512E88();                        /* extern */
s32 func_00512EB8();                         /* extern */
s32 func_00512EC0();                     /* extern */
s32 func_00512FB0();                                /* extern */
extern s32 D_008324DC;

s32 func_00510BD8(void *arg0) {
    s32 sp0;
    M2C_UNK (*temp_2_2)(void *, s32, u16);
    s32 temp_16;
    s32 temp_2;
    s32 temp_lo;
    s32 var_19;
    s32 var_2;
    void *temp_18;

    temp_18 = M2C_FIELD(arg0, void **, 0x48);
    var_2 = 1;
    if (M2C_FIELD(temp_18, s32 *, 4) != 0) {
        temp_16 = func_00512FB0();
        var_19 = 0;
        temp_lo = func_00512E88(func_00512EB8(0x12C) - temp_16, D_008324DC) / (s32) D_008324DC;
        var_2 = 1;
        if (temp_lo > 0) {
loop_2:
            temp_2 = func_00512BF0(M2C_FIELD(temp_18, s32 *, 0x14), M2C_FIELD(temp_18, u16 *, 0x10), M2C_FIELD(temp_18, s32 *, 0x18), 1);
            if (temp_2 == 0) {
                func_004C7374(M2C_FIELD(temp_18, s32 *, 0x18), 0, D_008324DC);
            }
            temp_2_2 = M2C_FIELD(arg0, M2C_UNK (**)(void *, s32, u16), 0x44);
            if (temp_2_2 != NULL) {
                temp_2_2(arg0, M2C_FIELD(temp_18, s32 *, 0x18), M2C_FIELD(temp_18, u16 *, 0x10));
            }
            if (temp_2 != 1) {
                sp0 = 0;
            } else {
                sp0 = D_008324DC;
            }
            if ((sp0 <= 0) || (func_00512EC0(M2C_FIELD(temp_18, s32 *, 0x18), m2c_sp) != 0) || (var_2 = 0, (sp0 <= 0))) {
                var_19 += 1;
                M2C_FIELD(temp_18, u16 *, 0x10) = (u16) (M2C_FIELD(temp_18, u16 *, 0x10) + 1);
                if (var_19 >= temp_lo) {
                    var_2 = 1;
                } else {
                    goto loop_2;
                }
            }
        }
    }
    return var_2;
}
