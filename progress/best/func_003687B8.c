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
s32 func_00368210();                 /* extern */
M2C_UNK func_00368C90();                     /* extern */
M2C_UNK func_004C742C();             /* extern */
M2C_UNK func_004C7848();                  /* extern */
s32 func_004DBE08();                            /* extern */
s32 func_004DC0F8();     /* extern */
extern M2C_UNK D_006059C0;
extern M2C_UNK D_00618839;
extern s32 D_006455D0;
extern M2C_UNK D_006455D8;

s32 func_003687B8(s8 *arg0, s32 arg1, s32 arg2, s32 *arg3) {
    M2C_UNK sp80;
    s32 *temp_3;
    s32 temp_16;
    s32 temp_3_2;
    s32 temp_4_2;
    s32 var_17;
    s32 var_19;
    s32 var_2;
    s8 *var_6;
    s8 *var_7;
    s8 temp_4;
    void *temp_2;

    func_00368C90(0);
    var_6 = arg0;
    var_7 = m2c_sp;
    if (*arg0 != 0) {
        do {
            temp_4 = *var_6;
            var_6 += 1;
            *var_7 = !(*(temp_4 + &D_00618839) & 1) ? temp_4 : (temp_4 + 0x20);
            var_7 += 1;
        } while (*var_6 != 0);
    }
    *var_7 = 0;
    var_19 = func_004DBE08(m2c_sp);
    var_17 = 0;
    if (var_19 < 0) {
        if (D_006455D0 != -1) {
            var_17 = 1;
loop_5:
            if (var_17 < 0x10) {
                if (*(s32 *)((var_17 * 0xC) + &D_006455D0) != -1) {
                    var_17 += 1;
                    goto loop_5;
                }
            }
        }
        func_004C7848(m2c_sp, arg0);
        func_004C742C(m2c_sp, &D_006059C0);
        if (func_00368210(m2c_sp, &sp80) != 0) {
            temp_16 = var_17 * 0xC;
            var_2 = func_004DC0F8(&sp80, arg1, arg2, temp_16 + &D_006455D8);
            var_19 = var_2;
            if (var_19 >= 0) {
                temp_2 = &D_006455D8 + temp_16;
                M2C_FIELD(temp_2, s32 *, -8) = var_19;
                M2C_FIELD(temp_2, s32 *, -4) = 1;
                goto block_20;
            }
        } else {
            goto block_20;
        }
    } else {
loop_14:
        temp_4_2 = var_17 * 0xC;
        var_17 += 1;
        if (*(temp_4_2 + &D_006455D0) != var_19) {
            if (var_17 < 0x10) {
                goto loop_14;
            }
        } else {
            temp_3 = temp_4_2 + (&D_006455D0 + 4);
            *temp_3 += 1;
        }
        var_17 = 0;
        if (D_006455D0 != -1) {
loop_17:
            var_17 += 1;
            if (var_17 < 0x10) {
                if (*(s32 *)((var_17 * 0xC) + &D_006455D0) != -1) {
                    goto loop_17;
                }
            }
        }
        temp_3_2 = var_17 * 0xC;
        *(temp_3_2 + &D_006455D0) = var_19;
        M2C_FIELD((&D_006455D0 + temp_3_2), s32 *, 4) = 1;
block_20:
        if (arg3 != NULL) {
            *arg3 = M2C_FIELD((&D_006455D0 + (var_17 * 0xC)), s32 *, 8);
        }
        var_2 = var_19;
    }
    return var_2;
}
