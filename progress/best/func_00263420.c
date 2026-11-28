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
M2C_UNK func_00153AE0();                         /* extern */
M2C_UNK func_001583C0();                   /* extern */
M2C_UNK func_00158750();                   /* extern */
void *func_00158BC0();                     /* extern */
s32 func_00181698();             /* extern */
M2C_UNK func_00181778();                     /* extern */
M2C_UNK func_00181AE0();                     /* extern */
M2C_UNK func_00190F90(); /* extern */
M2C_UNK func_00191478();           /* extern */
M2C_UNK func_00248E48();       /* extern */
M2C_UNK func_00282BC0();             /* extern */
M2C_UNK func_0032D270();                /* extern */
M2C_UNK func_0033C240(); /* extern */
M2C_UNK func_003BC678();    /* extern */
M2C_UNK func_003C1250();             /* extern */
M2C_UNK func_003C14B8();              /* extern */
void *func_003C1A50();          /* extern */
void *func_003C1C00();       /* extern */
s32 func_003CF9F0();                 /* extern */
M2C_UNK func_003D7658();             /* extern */
M2C_UNK func_004C55F0();              /* extern */
s32 func_004C63D8();                         /* extern */
s32 ovl_netgui_a_func_00150750();          /* extern */
extern s32 D_00552050;
extern void *D_005520A4;
extern s32 D_00555F30;
extern s32 D_0055F9B0;
extern void *D_0055F9CC;
extern void *D_00627080;
extern M2C_UNK D_00627118;
extern M2C_UNK D_00627950;
extern M2C_UNK D_0062B940;
extern s32 D_0062BB58;
extern void *D_00632834;
extern void *D_006335A0;

s32 func_00263420(void *arg0, s32 arg1, void *arg2) {
    M2C_UNK (*temp_5_2)(void *, M2C_UNK);
    M2C_UNK (*temp_5_3)(void *, M2C_UNK);
    M2C_UNK (*temp_5_4)(void *, M2C_UNK);
    M2C_UNK (*temp_5_5)(void *, M2C_UNK);
    M2C_UNK var_5;
    s32 temp_6;
    s32 temp_6_2;
    s32 var_2;
    s32 var_3;
    s32 var_3_2;
    void *temp_16;
    void *temp_20;
    void *temp_2;
    void *temp_2_10;
    void *temp_2_11;
    void *temp_2_12;
    void *temp_2_13;
    void *temp_2_14;
    void *temp_2_15;
    void *temp_2_16;
    void *temp_2_17;
    void *temp_2_18;
    void *temp_2_19;
    void *temp_2_20;
    void *temp_2_21;
    void *temp_2_22;
    void *temp_2_23;
    void *temp_2_24;
    void *temp_2_25;
    void *temp_2_26;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_4;
    void *temp_5;
    void *temp_7;
    void *var_2_2;
    void *var_2_3;
    void *var_4;

    var_4 = arg0;
    temp_7 = var_4;
    if (arg1 == 0x1E) {
        M2C_FIELD(D_005520A4, s32 *, 0xBC) = 0;
        var_4 = D_005520A4;
        M2C_FIELD(var_4, s32 *, 0xB8) = 0;
    }
    if (arg1 == 0x15) {
        temp_4 = temp_7 + 0x24;
        temp_16 = func_003C1C00(temp_4, 0x5149339C, temp_7);
        if (ovl_netgui_a_func_00150750(&D_00627118) == 0) {
            func_003D7658(temp_16, 0x8C851FD5);
        }
        if (temp_16 != NULL) {
            M2C_FIELD(temp_16, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_16, s32 *, 0x1C) & 0xFFFF7FFF);
        }
        if ((M2C_FIELD(D_005520A4, s32 *, 0xBC) != 0) && (M2C_FIELD(D_005520A4, s32 *, 0xB8) != 0)) {
            temp_2 = func_003C1C00(temp_4, 0xE380F6BD);
            M2C_FIELD(temp_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2, s32 *, 0x1C) & 0xFFFF7FFF);
            M2C_FIELD(D_005520A4, s32 *, 0xB8) = 0;
            M2C_FIELD(D_005520A4, s32 *, 0xBC) = 0;
        }
        temp_5 = M2C_FIELD(D_00632834, void **, 0x78);
        M2C_FIELD(temp_5, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_5, s32 *, 0x1C) & 0xFFFF7FFF);
        func_00282BC0(1, temp_5);
        temp_20 = func_00158BC0(&D_00627950);
        if (M2C_FIELD(func_00158BC0(&D_00627950), s32 *, 0x74) == 1) {
            if (M2C_FIELD(temp_20, s32 *, 0x30) == 1) {
                temp_2_2 = func_003C1C00(temp_4, 0x2D208AD6);
                M2C_FIELD(temp_2_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x1C) & 0xFFFF7FFF);
                temp_2_3 = func_003C1C00(temp_4, 0xB531A580);
                M2C_FIELD(temp_2_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_3, s32 *, 0x1C) & 0xFFFF7FFF);
                var_2_2 = func_003C1C00(temp_4, 0x0E41C388);
                var_3 = (M2C_FIELD(var_2_2, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000;
            } else {
                temp_2_4 = func_003C1C00(temp_4, 0x2D208AD6);
                M2C_FIELD(temp_2_4, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_2_4, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
                temp_2_5 = func_003C1C00(temp_4, 0xB531A580);
                M2C_FIELD(temp_2_5, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_2_5, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
                var_2_2 = func_003C1C00(temp_4, 0x0E41C388);
                var_3 = M2C_FIELD(var_2_2, s32 *, 0x1C) & 0xFFFF7FFF;
            }
            M2C_FIELD(var_2_2, s32 *, 0x1C) = var_3;
            temp_2_6 = func_003C1C00(temp_4, 0xE380F6BD);
            M2C_FIELD(temp_2_6, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_6, s32 *, 0x1C) & 0xFFFF7FFF);
            temp_2_7 = func_003C1C00(temp_4, 0xEE18BC7E);
            temp_6 = M2C_FIELD(temp_2_7, s32 *, 0x1C) & 0xFFFF7FFF;
            M2C_FIELD(temp_2_7, s32 *, 0x1C) = temp_6;
            temp_2_8 = func_003C1A50(temp_4, 0xE583FEAC, temp_6);
            temp_3 = M2C_FIELD(temp_2_8, void **, 0x20);
            temp_5_2 = M2C_FIELD(temp_3, M2C_UNK (**)(void *, M2C_UNK), 0x14);
            temp_5_2(temp_2_8 + M2C_FIELD(temp_3, s16 *, 0x10), temp_5_2);
            if (M2C_FIELD(temp_20, s32 *, 0x30) != 1) {
                var_5 = 0x2D208AD6;
            } else {
                var_5 = 0x0E41C388;
            }
            goto block_35;
        }
        if (func_00181698() != 1) {
            if (M2C_FIELD(temp_20, s32 *, 0x34) == 1) {
                M2C_FIELD(D_00627080, u32 *, 0x44) = (u32) (M2C_FIELD(D_00627080, u32 *, 0x44) | 0x40);
                temp_2_9 = func_003C1C00(temp_4, 0xEE18BC7E);
                M2C_FIELD(temp_2_9, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_9, s32 *, 0x1C) & 0xFFFF7FFF);
                temp_2_10 = func_003C1C00(temp_4, 0x0E41C388);
                M2C_FIELD(temp_2_10, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_2_10, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
                temp_2_11 = func_003C1C00(temp_4, 0x2D208AD6);
                M2C_FIELD(temp_2_11, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_11, s32 *, 0x1C) & 0xFFFF7FFF);
                temp_2_12 = func_003C1C00(temp_4, 0xB531A580);
                M2C_FIELD(temp_2_12, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_12, s32 *, 0x1C) & 0xFFFF7FFF);
                if (!(((u32) M2C_FIELD(D_00627080, u32 *, 0x44) >> 5) & 1)) {
                    temp_2_13 = func_003C1C00(temp_4, 0x5149339C);
                    M2C_FIELD(temp_2_13, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_2_13, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
                    var_2_3 = func_003C1C00(temp_4, 0xE380F6BD);
                    var_3_2 = (M2C_FIELD(var_2_3, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000;
                } else {
                    var_2_3 = func_003C1C00(temp_4, 0xE380F6BD);
                    var_3_2 = M2C_FIELD(var_2_3, s32 *, 0x1C) & 0xFFFF7FFF;
                }
                M2C_FIELD(var_2_3, s32 *, 0x1C) = var_3_2;
                if (!(((u32) M2C_FIELD(D_00627080, u32 *, 0x44) >> 5) & 1)) {
                    if (D_0062BB58 == 0) {
                        func_003C14B8(temp_4, func_003C1C00(temp_4, 0xE380F6BD));
                    } else {
                        goto block_31;
                    }
                } else {
block_31:
                    func_003C14B8(temp_4, func_003C1C00(temp_4, 0x0E41C388));
                    func_003C1250(func_003C1C00(temp_4, 0xE380F6BD), 1);
                }
                temp_2_14 = func_003C1A50(temp_4, 0xE583FEAC);
                temp_3_2 = M2C_FIELD(temp_2_14, void **, 0x20);
                temp_5_3 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK), 0x14);
                temp_5_3(temp_2_14 + M2C_FIELD(temp_3_2, s16 *, 0x10), temp_5_3);
            } else {
                temp_2_15 = func_003C1C00(temp_4, 0xEE18BC7E);
                M2C_FIELD(temp_2_15, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_2_15, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
                temp_2_16 = func_003C1C00(temp_4, 0x0E41C388);
                M2C_FIELD(temp_2_16, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_2_16, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
                temp_2_17 = func_003C1C00(temp_4, 0x2D208AD6);
                M2C_FIELD(temp_2_17, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_17, s32 *, 0x1C) & 0xFFFF7FFF);
                temp_2_18 = func_003C1C00(temp_4, 0xB531A580);
                M2C_FIELD(temp_2_18, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_18, s32 *, 0x1C) & 0xFFFF7FFF);
                temp_2_19 = func_003C1C00(temp_4, 0xE380F6BD);
                M2C_FIELD(temp_2_19, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_19, s32 *, 0x1C) & 0xFFFF7FFF);
                temp_2_20 = func_003C1A50(temp_4, 0xE583FEAC);
                temp_3_3 = M2C_FIELD(temp_2_20, void **, 0x20);
                temp_5_4 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, M2C_UNK), 0x14);
                temp_5_4(temp_2_20 + M2C_FIELD(temp_3_3, s16 *, 0x10), temp_5_4);
                if (D_0062BB58 == 0) {
                    var_5 = 0xEE18BC7E;
                    goto block_35;
                }
                func_003C14B8(temp_4, func_003C1C00(temp_4, 0x0E41C388));
                func_003C1250(func_003C1C00(temp_4, 0xEE18BC7E), 1);
            }
        } else {
            temp_2_21 = func_003C1C00(temp_4, 0xEE18BC7E);
            M2C_FIELD(temp_2_21, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_21, s32 *, 0x1C) & 0xFFFF7FFF);
            temp_2_22 = func_003C1C00(temp_4, 0x0E41C388);
            M2C_FIELD(temp_2_22, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_2_22, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
            temp_2_23 = func_003C1C00(temp_4, 0x2D208AD6);
            M2C_FIELD(temp_2_23, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_23, s32 *, 0x1C) & 0xFFFF7FFF);
            temp_2_24 = func_003C1C00(temp_4, 0xB531A580);
            M2C_FIELD(temp_2_24, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_24, s32 *, 0x1C) & 0xFFFF7FFF);
            temp_2_25 = func_003C1C00(temp_4, 0xE380F6BD);
            M2C_FIELD(temp_2_25, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_25, s32 *, 0x1C) & 0xFFFF7FFF);
            temp_2_26 = func_003C1A50(temp_4, 0xE583FEAC);
            temp_3_4 = M2C_FIELD(temp_2_26, void **, 0x20);
            temp_5_5 = M2C_FIELD(temp_3_4, M2C_UNK (**)(void *, M2C_UNK), 0x14);
            temp_5_5(temp_2_26 + M2C_FIELD(temp_3_4, s16 *, 0x10), temp_5_5);
            var_5 = 0x0E41C388;
block_35:
            func_003C14B8(temp_4, func_003C1C00(temp_4, var_5));
        }
        var_2 = 1;
        if (func_004C63D8(0x75) == 1) {
            func_0033C240(0, 0);
            temp_3_5 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
            M2C_FIELD(temp_3_5, M2C_UNK (**)(void *, void *), 0x25C)(D_0055F9CC + M2C_FIELD(temp_3_5, s16 *, 0x258), D_0055F9CC);
            func_0032D270(D_0055F9B0, 0);
            func_00153AE0(D_00552050);
            func_00158750(&D_00627950);
            return 1;
        }
        /* Duplicate return node #56. Try simplifying control flow for better match */
        return var_2;
    }
    var_2 = 0;
    if (arg1 == 4) {
        if (arg2 != NULL) {
            temp_6_2 = M2C_FIELD(arg2, s32 *, 0x10);
            switch (temp_6_2) {                     /* irregular */
            case 0xE41C388:
            case 0x2D208AD6:
                func_0033C240(0, 0, temp_6_2, temp_7);
                temp_3_6 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                M2C_FIELD(temp_3_6, M2C_UNK (**)(void *, void *), 0x25C)(D_0055F9CC + M2C_FIELD(temp_3_6, s16 *, 0x258), D_0055F9CC);
                func_0032D270(D_0055F9B0, 0);
                if (func_00181698() == 1) {
                    func_00181AE0(0);
                    func_00181778(0x11);
                    M2C_FIELD(M2C_FIELD(D_006335A0, void **, 0x28), s32 *, 0x2C8) = 0;
                    func_001583C0(&D_00627950);
                    return 1;
                }
                func_00153AE0(D_00552050);
                func_00158750(&D_00627950);
                return 1;
            case 0xB531A580:
                if (func_00181698(var_4, temp_6_2, temp_7) == 1) {
                    func_00181AE0(0);
                    func_00181778(0x11);
                    M2C_FIELD(M2C_FIELD(D_006335A0, void **, 0x28), s32 *, 0x2C8) = 0;
                    func_001583C0(&D_00627950);
                    return 1;
                }
                func_00248E48(D_00555F30, 0x8000101C, 0);
                func_003BC678(D_006335A0, 0xA77CB5FD, 4);
                return 1;
            case 0xEE18BC7E:
                func_00190F90(&D_0062B940, 1, 0, temp_7);
                return 1;
            default:
                var_2 = 0;
                if (temp_6_2 == 0xE380F6BD) {
                    var_2 = 1;
                    if (!(((u32) M2C_FIELD(D_00627080, u32 *, 0x44) >> 5) & 1)) {
                        M2C_FIELD(D_005520A4, s32 *, 0xBC) = 1;
                        func_00190F90(&D_0062B940, 1, 1, temp_7);
                        M2C_FIELD(&D_0062B940, s32 *, 0x20C) = 1;
                        M2C_FIELD(&D_0062B940, s32 *, 0x48C) = func_003CF9F0(M2C_FIELD(D_006335A0, void **, 0x28), 0xA2F72515);
                        func_004C55F0(m2c_sp, D_00627080 + 4);
                        func_00191478(&D_0062B940, m2c_sp);
                        return 1;
                    }
                }
                /* Duplicate return node #56. Try simplifying control flow for better match */
                return var_2;
            }
        } else {
            var_2 = 0;
            /* Duplicate return node #56. Try simplifying control flow for better match */
            return var_2;
        }
    } else {
        return var_2;
    }
}
