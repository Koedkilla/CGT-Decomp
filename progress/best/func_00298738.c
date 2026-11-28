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
M2C_UNK func_00296AD8();                         /* extern */
s32 func_00298980();         /* extern */
M2C_UNK func_00298A40();            /* extern */
s32 func_00299690();                           /* extern */
void *func_002997C8();                           /* extern */
M2C_UNK func_00299800();                      /* extern */
M2C_UNK func_002A05C0();         /* extern */
s32 func_002A0AE0();                  /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920();                         /* extern */
s32 func_002A4D98();                  /* extern */
s32 func_002C6A20();                                /* extern */
s32 func_002C6B50();                        /* extern */
extern M2C_UNK D_0055C9D0;
extern M2C_UNK D_0055CE9C;

s32 func_00298738(void *arg0, s32 arg1, s32 arg2) {
    s64 sp100;
    s64 sp108;
    s32 sp110;
    void *sp114;
    s32 sp118;
    s32 temp_17;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_30;
    s32 var_16;
    s32 var_16_2;
    s32 var_2;
    s64 temp_3;
    s64 temp_5;
    u32 temp_22;
    void *var_18;

    sp114 = arg0;
    sp118 = 0;
    temp_2 = func_002C6A20();
    temp_22 = arg1 * 8;
    if (temp_2 != 0) {
        temp_30 = temp_22 < 0x101U;
        var_18 = m2c_sp;
        if (temp_30 == 0) {
            var_18 = func_002997C8(temp_22);
            if (var_18 == NULL) {
                var_16 = 0xC;
            } else {
                goto block_5;
            }
        } else {
block_5:
            func_002A05C0(sp114, var_18, temp_22);
            if (arg2 != -1) {
                sp100 = (s64) (arg2 / 1000);
                sp108 = (arg2 % 1000) * 0x3E8;
                var_16_2 = 0x16;
                if (func_002A4D98(&sp100, 0x3E8) == 0) {
                    temp_3 = sp100 + M2C_FIELD(&D_0055C9D0, s64 *, 0);
                    sp100 = temp_3;
                    temp_5 = sp108 + M2C_FIELD(&D_0055C9D0, s64 *, 8);
                    sp108 = temp_5;
                    if (temp_5 > 0xF423F) {
                        sp100 = temp_3 + 1;
                        sp108 = temp_5 + 0xFFF0BDC0;
                    }
                    goto block_11;
                }
            } else {
                sp118 = 0;
block_11:
loop_12:
                func_00298A40(temp_2, var_18, arg1);
                temp_17 = func_002A48C8();
                var_16_2 = func_00298980(temp_2, var_18, arg1, &sp110);
                if ((var_16_2 == 0) && (sp110 == 0)) {
                    if (arg2 != -1) {
                        temp_2_2 = func_00299690(&sp100);
                        sp118 = temp_2_2;
                        if (temp_2_2 <= 0) {
                            goto block_16;
                        }
                        goto block_18;
                    }
block_18:
                    var_16_2 = func_002A0AE0(&D_0055CE9C, sp118);
                    func_002A4920(temp_17);
                    if (var_16_2 == 0) {
                        func_00296AD8(temp_2);
                        goto loop_12;
                    }
                } else {
block_16:
                    func_002A4920(temp_17);
                }
            }
            func_00296AD8(temp_2);
            var_16 = ((var_16_2 ^ 0xB) == 0) ? 0 : var_16_2;
            if (var_16 == 0) {
                func_002A05C0(var_18, sp114, temp_22);
            }
            if (temp_30 == 0) {
                func_00299800(var_18);
            }
        }
        var_2 = sp110;
        if (func_002C6B50(temp_2, var_16) < 0) {
            goto block_26;
        }
    } else {
block_26:
        var_2 = -1;
    }
    return var_2;
}
