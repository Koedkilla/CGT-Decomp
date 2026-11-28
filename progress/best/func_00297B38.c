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
M2C_UNK func_00296AC0();                    /* extern */
M2C_UNK func_00296AD8();                         /* extern */
M2C_UNK func_00299800();                 /* extern */
M2C_UNK func_0029F768();                      /* extern */
M2C_UNK func_0029F868();                    /* extern */
M2C_UNK func_002A05C0();               /* extern */
u32 func_002A2F10();           /* extern */
s32 func_002A3430();                             /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920();                         /* extern */
s32 func_002C6A20();                                /* extern */
s32 func_002C6B50();                        /* extern */

s32 func_00297B38(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u32 *arg4) {
    void *sp0;
    M2C_UNK (*temp_2_3)(void *, s32, s32);
    s32 temp_18;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_4;
    s32 temp_5;
    s32 var_17;
    s32 var_2;
    s32 var_2_2;
    u16 temp_5_2;
    u32 temp_16;
    u32 temp_16_2;
    u32 temp_3;
    u32 var_19;
    u32 var_20;
    u32 var_22;
    void *temp_3_2;
    void *temp_4_2;

    var_17 = arg3;
    sp0 = NULL;
    temp_2 = func_002C6A20();
    var_2 = -1;
    if (temp_2 != 0) {
        temp_2_2 = func_002A3430(arg0);
        if (temp_2_2 == 0) {
            var_22 = 9;
        } else {
            func_00296AC0(temp_2_2, temp_2);
            var_20 = 0;
            if (var_17 != 0) {
                var_20 = *arg4;
            }
            var_22 = func_002A2F10(temp_2_2, arg1, arg2, m2c_sp);
            if ((var_22 == 0) && (var_17 != 0) && (var_20 != 0)) {
                if (sp0 != NULL) {
                    var_19 = 0;
                    if (var_22 < var_20) {
loop_10:
                        temp_3 = M2C_FIELD(sp0, u32 *, 0xC);
                        temp_16 = var_20 - var_19;
                        temp_5 = var_17;
                        temp_16_2 = (temp_3 < temp_16) ? temp_3 : temp_16;
                        var_17 += temp_16_2;
                        func_002A05C0(M2C_FIELD(sp0, s32 *, 8), temp_5, temp_16_2);
                        var_19 += temp_16_2;
                        temp_5_2 = M2C_FIELD(sp0, u16 *, 0x12);
                        temp_18 = func_002A48C8();
                        var_2_2 = temp_5_2 & 1;
                        if (temp_5_2 & 2) {
                            temp_4 = M2C_FIELD(sp0, s32 *, 0x1C);
                            if (temp_4 != 0) {
                                func_0029F868(temp_4, temp_5_2);
                                M2C_FIELD(sp0, s32 *, 0x1C) = 0;
                                var_2_2 = M2C_FIELD(sp0, u16 *, 0x12) & 1;
                            }
                        }
                        if (var_2_2 != 0) {
                            temp_3_2 = M2C_FIELD(sp0, void **, 0x34);
                            if (temp_3_2 != sp0) {
                                M2C_FIELD(temp_3_2, void **, 0x38) = (void *) M2C_FIELD(sp0, void **, 0x38);
                                M2C_FIELD(M2C_FIELD(sp0, void **, 0x38), void **, 0x34) = (void *) M2C_FIELD(sp0, void **, 0x34);
                            } else if (!(M2C_FIELD(sp0, u16 *, 0x12) & 8)) {
                                temp_2_3 = M2C_FIELD(sp0, M2C_UNK (**)(void *, s32, s32), 0x24);
                                if (temp_2_3 != NULL) {
                                    temp_2_3(M2C_FIELD(sp0, void **, 0x20), M2C_FIELD(sp0, s32 *, 0x2C), M2C_FIELD(sp0, s32 *, 0x28));
                                } else {
                                    func_00299800(M2C_FIELD(sp0, void **, 0x20), M2C_FIELD(sp0, u16 *, 0x12));
                                }
                            } else {
                                func_00299800(M2C_FIELD(sp0, void **, 0x20), M2C_FIELD(sp0, u16 *, 0x12));
                            }
                            M2C_FIELD(sp0, s32 *, 0x2C) = 0;
                            M2C_FIELD(sp0, u16 *, 0x12) = (u16) (M2C_FIELD(sp0, u16 *, 0x12) & 0xFFF6);
                        }
                        temp_4_2 = sp0;
                        sp0 = M2C_FIELD(sp0, void **, 0);
                        func_00299800(temp_4_2);
                        func_002A4920(temp_18);
                        if ((sp0 != NULL) && (var_19 < var_20)) {
                            goto loop_10;
                        }
                    }
                    if (var_22 == 0) {
                        *arg4 = var_19;
                    }
                    goto block_29;
                }
            } else {
block_29:
                if (sp0 != NULL) {
                    func_0029F768(sp0);
                }
            }
        }
        func_00296AD8(temp_2);
        var_2 = func_002C6B50(temp_2, var_22);
    }
    return var_2;
}
