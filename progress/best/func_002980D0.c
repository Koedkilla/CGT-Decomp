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
s32 func_00298400(); /* extern */
M2C_UNK func_002985C0();            /* extern */
s32 func_00299690();                           /* extern */
M2C_UNK func_002A05C0();         /* extern */
s32 func_002A0AE0();                  /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920();                         /* extern */
s32 func_002C6A20();                                /* extern */
s32 func_002C6B50();                        /* extern */
M2C_UNK func_004C7374();        /* extern */
extern M2C_UNK D_0055C9D0;
extern M2C_UNK D_0055CE9C;

s32 func_002980D0(s32 arg0, void *arg1, void *arg2, void *arg3, void *arg4) {
    s64 spC0;
    s64 spC8;
    s32 spD0;
    void *spD4;
    void *spD8;
    void *spDC;
    s32 spE0;
    s32 temp_16;
    s32 temp_17;
    s32 temp_19;
    s32 temp_22;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_4;
    s32 var_21;
    s32 var_21_2;
    s32 var_2;
    s64 temp_3;
    s64 temp_4_2;
    s64 var_7;
    u64 temp_8;

    spD4 = arg1;
    spD8 = arg2;
    spDC = arg3;
    spE0 = 0;
    temp_2 = func_002C6A20();
    var_2 = -1;
    if (temp_2 != 0) {
        if (arg0 >= 0) {
            temp_19 = (arg0 >= 0x101) ? 0x100 : arg0;
            temp_4 = temp_19 + 0x1F;
            temp_2_2 = (s32) ((temp_4 > -1) ? temp_4 : (temp_19 + 0x3E)) >> 5;
            temp_16 = temp_2_2 * 4;
            if (spD4 != NULL) {
                func_002A05C0(spD4, m2c_sp, temp_16);
            } else {
                func_004C7374(m2c_sp, 0, temp_16);
            }
            if (spD8 != NULL) {
                func_002A05C0(spD8, m2c_sp + temp_16, temp_16);
            } else {
                func_004C7374(m2c_sp + temp_16, 0, temp_16);
            }
            temp_22 = temp_16 * 2;
            if (spDC != NULL) {
                func_002A05C0(spDC, m2c_sp + temp_22, temp_16);
            } else {
                func_004C7374(m2c_sp + temp_22, 0, temp_16);
            }
            if (arg4 == NULL) {
                spE0 = 0;
                goto block_25;
            }
            temp_8 = M2C_FIELD(arg4, u64 *, 0);
            var_21 = 0x16;
            if (temp_8 <= 0x05F5E100U) {
                var_7 = M2C_FIELD(arg4, s64 *, 8);
                if (var_7 >= 0) {
                    if (var_7 > 0xF423F) {
                        goto block_17;
                    }
                    if (temp_8 == 0) {
                        if ((var_7 != 0) && (var_7 < 0x2710)) {
                            var_7 = 0x2710;
                            M2C_FIELD(arg4, s64 *, 8) = 0x2710;
                        }
                    }
                    temp_3 = temp_8 + M2C_FIELD(&D_0055C9D0, s64 *, 0);
                    temp_4_2 = var_7 + M2C_FIELD(&D_0055C9D0, s64 *, 8);
                    spC0 = temp_3;
                    spC8 = temp_4_2;
                    if (temp_4_2 > 0xF423F) {
                        spC0 = temp_3 + 1;
                        spC8 = temp_4_2 + 0xFFF0BDC0;
                    }
block_25:
loop_26:
                    func_002985C0(temp_2, m2c_sp, temp_19);
                    temp_17 = func_002A48C8();
                    var_21_2 = func_00298400(temp_2, m2c_sp, m2c_sp + (temp_2_2 * 0xC), temp_19, &spD0);
                    if ((var_21_2 == 0) && (spD0 == 0)) {
                        if (arg4 != NULL) {
                            temp_2_3 = func_00299690(&spC0);
                            spE0 = temp_2_3;
                            if (temp_2_3 <= 0) {
                                goto block_30;
                            }
                            goto block_32;
                        }
block_32:
                        var_21_2 = func_002A0AE0(&D_0055CE9C, spE0);
                        func_002A4920(temp_17);
                        if (var_21_2 == 0) {
                            func_00296AD8(temp_2);
                            goto loop_26;
                        }
                    } else {
block_30:
                        func_002A4920(temp_17);
                    }
                    func_00296AD8(temp_2);
                    var_21 = ((var_21_2 ^ 0xB) == 0) ? 0 : var_21_2;
                    if (var_21 == 0) {
                        if (spD4 != NULL) {
                            func_002A05C0(m2c_sp + (temp_2_2 * 0xC), spD4, temp_16);
                        }
                        if (spD8 != NULL) {
                            func_002A05C0(m2c_sp + (temp_16 * 4), spD8, temp_16);
                        }
                        if (spDC != NULL) {
                            func_002A05C0(m2c_sp + (temp_2_2 * 0x14), spDC, temp_16);
                        }
                    }
                }
            }
        } else {
block_17:
            var_21 = 0x16;
        }
        var_2 = spD0;
        if (func_002C6B50(temp_2, var_21) < 0) {
            var_2 = -1;
        }
    }
    return var_2;
}
