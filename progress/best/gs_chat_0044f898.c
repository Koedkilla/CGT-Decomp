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
M2C_UNK func_003543E8(); /* extern */
M2C_UNK func_00450FF8();                   /* extern */
M2C_UNK func_004C71CC();             /* extern */
s32 func_004C76FC();                 /* extern */
s32 func_004C7960();                            /* extern */
M2C_UNK func_004C9058(); /* extern */
extern M2C_UNK D_006123C0;
extern M2C_UNK D_00612408;
extern M2C_UNK D_00612428;
extern M2C_UNK D_00612D08;
extern M2C_UNK D_00612D80;
extern M2C_UNK D_00612D98;
extern M2C_UNK D_00612DA8;
extern M2C_UNK D_00612DC0;
extern M2C_UNK D_00612DD8;
extern M2C_UNK D_00612DE0;

s32 func_0044F898(s32 arg0, s8 *arg1, s8 *arg2, s8 *arg3, s32 arg4, s8 **arg5) {
    s32 temp_16;
    s32 temp_2;
    s32 temp_4_2;
    s32 temp_6;
    s32 var_16;
    s32 var_20;
    s32 var_23;
    s32 var_4_2;
    s32 var_5;
    s8 **var_19;
    s8 *temp_18;
    s8 *temp_3;
    s8 *temp_3_2;
    s8 *temp_4;
    s8 *var_4;

    var_23 = 0;
    if (arg0 == 0) {
        func_003543E8(&D_006123C0, 0xAFB, &D_00612408);
    }
    if ((arg1 == NULL) || (*arg1 == 0)) {
        func_003543E8(&D_006123C0, 0xAFD, &D_00612D80);
    }
    if ((arg3 == NULL) || (*arg3 == 0)) {
        func_003543E8(&D_006123C0, 0xAFE, &D_00612D08);
    }
    if ((arg4 != 0) && (arg5 == NULL)) {
        func_003543E8(&D_006123C0, 0xAFF, &D_00612D98);
    }
    if (arg2 != NULL) {
        if (*arg2 == 0) {
            goto block_14;
        }
        func_004C9058(m2c_sp, &D_00612DC0, arg1, arg2, arg3);
    } else {
block_14:
        func_004C9058(m2c_sp, &D_00612DA8, arg1, arg3);
    }
    var_16 = func_004C7960(m2c_sp);
    if (arg4 > 0) {
        var_19 = arg5;
        var_20 = arg4;
        do {
            temp_4 = *var_19;
            if ((temp_4 != NULL) && (*temp_4 != 0)) {
                if (func_004C76FC(temp_4, &D_00612DD8) == 0) {
                    var_23 = 1;
                } else {
                    temp_2 = func_004C7960(*var_19);
                    if ((var_16 + temp_2 + 1) < 0x200) {
                        temp_16 = var_16 + 1;
                        temp_18 = &M2C_FIELD(&m2c_sp[var_16], s8 *, 1);
                        m2c_sp[var_16] = 0x5C;
                        func_004C71CC(temp_18, *var_19, temp_2);
                        temp_6 = temp_16 + temp_2;
                        var_5 = temp_16;
                        if (temp_16 < temp_6) {
                            var_4 = temp_18;
                            do {
                                var_5 += 1;
                                if (*var_4 == 0x5C) {
                                    *var_4 = 0x2F;
                                }
                                var_4 += 1;
                            } while (var_5 < temp_6);
                        }
                        var_16 = temp_16 + temp_2;
                        m2c_sp[var_16] = 0;
                    }
                }
            }
            var_20 -= 1;
            var_19 += 4;
        } while (var_20 != 0);
    }
    temp_4_2 = var_16 + 4;
    if (var_23 != 0) {
        temp_3 = &m2c_sp[var_16];
        if (temp_4_2 < 0x200) {
            M2C_FIELD(temp_3, s8 *, 0) = M2C_UNALIGNED32(M2C_FIELD(&D_00612DE0, M2C_UNK *, 0));
            M2C_FIELD(temp_3, s8 *, 4) = (s8) M2C_FIELD(&D_00612DE0, s8 *, 4);
            var_16 = temp_4_2;
        }
    }
    var_4_2 = arg0 + 0x1C;
    if ((arg4 == 0) && ((temp_3_2 = &m2c_sp[var_16], (arg2 == NULL)) || (*arg2 == 0))) {
        M2C_FIELD(temp_3_2, s8 *, 0) = M2C_FIELD(&D_00612428, s8 *, 0);
        M2C_FIELD(temp_3_2, s8 *, 1) = (s8) M2C_FIELD(&D_00612428, s8 *, 1);
        var_4_2 = arg0 + 0x1C;
    }
    func_00450FF8(var_4_2, m2c_sp);
    return var_23;
}
