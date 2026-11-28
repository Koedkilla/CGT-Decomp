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
s32 func_0044BBC0();                             /* extern */
s32 func_0044BDD0();                 /* extern */
M2C_UNK func_0044BE88();      /* extern */
M2C_UNK func_0044F5E8(); /* extern */
M2C_UNK func_0044FB48(); /* extern */
s32 func_004CA198();                             /* extern */
M2C_UNK func_004CA1E8();                         /* extern */
extern M2C_UNK D_00614138;
extern M2C_UNK D_006141D8;
extern M2C_UNK D_00614258;
extern M2C_UNK D_00614270;
extern M2C_UNK D_00614288;
extern M2C_UNK D_00614298;
extern M2C_UNK D_006142B8;
extern M2C_UNK func_0045BCC0;
extern M2C_UNK func_0045BD50;
extern M2C_UNK func_0045C380;

void func_0045C3A8(void *arg0, s32 arg1, void *arg2) {
    s32 sp0;
    s32 sp4;
    M2C_UNK *sp10;
    s32 *temp_18;
    s32 *temp_18_3;
    s32 *temp_18_4;
    s32 *temp_19;
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_18_2;
    s32 temp_23;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 var_19;
    s32 var_22;
    void *var_2;
    void *var_5;

    if (arg0 == NULL) {
        func_003543E8(&D_00614138, 0x38F, &D_006141D8);
    }
    temp_16 = arg1 * 4;
    temp_19 = arg0 + 0x390 + temp_16;
    if (*temp_19 == 0) {
        temp_18 = arg0 + 0x384 + temp_16;
        if (*temp_18 == 0) {
            func_003543E8(&D_00614138, 0x391, &D_00614298);
        }
        if ((*temp_19 != 0) || (*temp_18 != 0)) {
            goto block_7;
        }
    } else {
block_7:
        var_22 = 0;
        if ((arg2 == NULL) && ((M2C_FIELD((arg0 + temp_16), s32 *, 0xAD0) != 0) || (M2C_FIELD(arg0, s32 *, 0xAC4) != 0))) {
            var_22 = 1;
        }
        if (var_22 != 0) {
            sp10 = &D_00614270;
            var_22 = func_0044BDD0(M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x18B8), &sp10) == 0;
        }
        var_19 = arg2 == NULL;
        temp_18_2 = arg1 * 4;
        if (var_19 != 0) {
            sp10 = &D_00614288;
            var_19 = 0;
            var_2 = arg0 + 0x18AC;
            if (func_0044BDD0(M2C_FIELD((arg0 + temp_18_2), s32 *, 0x18AC), &sp10) == 0) {
                var_19 = func_0044BDD0(M2C_FIELD((arg0 + temp_18_2), s32 *, 0x18B8), &sp10) == 0;
                goto block_16;
            }
        } else {
block_16:
            var_2 = arg0 + 0x18AC;
        }
        sp0 = 0;
        temp_23 = arg1 * 4;
        temp_18_3 = var_2 + temp_23;
        temp_2 = func_0044BBC0(*temp_18_3);
        if (temp_2 != 0) {
            temp_2_2 = func_004CA198(temp_2 * 4);
            sp4 = temp_2_2;
            if (temp_2_2 != 0) {
                func_0044BE88(*temp_18_3, &func_0045C380, m2c_sp);
                if (sp0 != temp_2) {
                    func_003543E8(&D_00614138, 0x3B9, &D_006142B8);
                }
                var_5 = arg2;
                if (arg2 == NULL) {
                    var_5 = arg0 + ((arg1 * 0x101) + 0x80);
                }
                func_0044F5E8(M2C_FIELD(arg0, s32 *, 0), var_5, temp_2, sp4, &func_0045BCC0, arg0, 0);
                func_004CA1E8(sp4);
                goto block_24;
            }
        } else {
block_24:
            if (arg2 == NULL) {
                sp0 = 0;
                temp_18_4 = arg0 + 0x18B8 + temp_23;
                temp_16_2 = func_0044BBC0(*temp_18_4) + var_22 + var_19;
                if (temp_16_2 != 0) {
                    temp_2_3 = func_004CA198(temp_16_2 * 4);
                    sp4 = temp_2_3;
                    if (temp_2_3 != 0) {
                        func_0044BE88(*temp_18_4, &func_0045C380, m2c_sp);
                        if (var_22 != 0) {
                            *(s32 *)((sp0 * 4) + sp4) = &D_00614270;
                            sp0 += 1;
                        }
                        if (var_19 != 0) {
                            *(s32 *)((sp0 * 4) + sp4) = &D_00614288;
                            sp0 += 1;
                        }
                        if (sp0 != temp_16_2) {
                            func_003543E8(&D_00614138, 0x3D0, &D_006142B8);
                        }
                        func_0044FB48(M2C_FIELD(arg0, s32 *, 0), arg0 + ((arg1 * 0x101) + 0x80), &D_00614258, temp_16_2, sp4, &func_0045BD50, arg0, 0);
                        func_004CA1E8(sp4);
                    }
                }
            }
        }
    }
}
