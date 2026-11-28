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
M2C_UNK func_002D0D70();                 /* extern */
M2C_UNK func_002EAA20();                      /* extern */
M2C_UNK func_00549450();           /* extern */
extern M2C_UNK D_00637060;
extern M2C_UNK D_007A63A0;

s32 func_002F8970(void *arg0, void *arg1, s32 (*arg2)(void *, s32), s32 arg3) {
    void *sp0;
    s32 temp_4_2;
    s32 var_20;
    s32 var_5_2;
    void *temp_2;
    void *temp_3;
    void *temp_4;
    void *temp_5;
    void *var_16;
    void *var_2;
    void *var_3;
    void *var_5;

    var_20 = 1;
    sp0 = arg1;
    if (arg2 != NULL) {
        var_20 = arg2(arg1, arg3);
    }
    func_002EAA20(sp0);
    temp_5 = M2C_FIELD(sp0, void **, 0x10);
    if (temp_5 != NULL) {
        var_16 = temp_5;
        var_5 = var_16;
        do {
            var_16 = M2C_FIELD(var_16, void **, 0x14);
            func_002F8970(arg0, var_5, arg2, arg3);
            var_5 = var_16;
        } while (var_16 != NULL);
        M2C_FIELD(sp0, void **, 0x10) = NULL;
    }
    if (var_20 == 1) {
        temp_2 = M2C_FIELD(arg0, void **, 0x94);
        var_3 = temp_2;
        if (sp0 == temp_2) {
            M2C_FIELD(arg0, void **, 0x94) = (void *) M2C_FIELD(sp0, void **, 0xC);
        } else {
            if (M2C_FIELD(var_3, void **, 0xC) != sp0) {
                var_3 = M2C_FIELD(var_3, void **, 0xC);
loop_11:
                if (M2C_FIELD(var_3, void **, 0xC) != sp0) {
                    var_3 = M2C_FIELD(var_3, void **, 0xC);
                    goto loop_11;
                }
            }
            M2C_FIELD(var_3, void **, 0xC) = (void *) M2C_FIELD(sp0, void **, 0xC);
        }
        temp_4 = M2C_FIELD(sp0, void **, 0xB4);
        var_5_2 = 0;
        if (temp_4 != NULL) {
            var_5_2 = M2C_FIELD(temp_4, s32 *, 0xC) == 2;
        }
        if (var_5_2 != 1) {
            if (!(M2C_FIELD(sp0, s32 *, 0xB8) & 0x3F) && (temp_4 != NULL) && (M2C_FIELD(temp_4, s32 *, 0xC) == 4)) {
                var_2 = M2C_FIELD(&D_007A63A0, void **, 4);
                temp_4_2 = M2C_FIELD(temp_4, s32 *, 0xE4);
                if (var_2 != NULL) {
                    if (var_2 == temp_4_2) {
                        M2C_FIELD(&D_007A63A0, void **, 4) = (void *) M2C_FIELD(var_2, void **, 0xA8);
                    } else {
loop_33:
                        temp_3 = var_2;
                        var_2 = M2C_FIELD(var_2, void **, 0xA8);
                        if (var_2 != NULL) {
                            if (var_2 == temp_4_2) {
                                M2C_FIELD(temp_3, s32 *, 0xA8) = (s32) M2C_FIELD(var_2, s32 *, 0xA8);
                            } else {
                                goto loop_33;
                            }
                        }
                    }
                }
            }
            func_00549450(&D_00637060, m2c_sp);
        } else {
            func_002D0D70(m2c_sp, var_5_2);
        }
    }
    return var_20;
}
