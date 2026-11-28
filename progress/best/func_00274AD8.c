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

M2C_UNK func_0014E9D0();                   /* extern */
M2C_UNK func_0014EAB0();              /* extern */
M2C_UNK func_00190F90(); /* extern */
M2C_UNK func_00248E48();   /* extern */
M2C_UNK func_002728F0();                /* extern */
M2C_UNK func_0028CCF8();      /* extern */
s32 func_0036DB50();                          /* extern */
M2C_UNK func_003BC678(); /* extern */
M2C_UNK func_003C14B8();                 /* extern */
M2C_UNK func_003C1A20();                /* extern */
s32 func_003C1C00();                 /* extern */
s32 func_00429518();                             /* extern */
extern s32 D_005523A4;
extern void *D_00554DC0;
extern s32 D_00555F30;
extern s32 D_005564F4;
extern void *D_00556560;
extern void *D_00556600;
extern s32 D_00556994;
extern void *D_005627C8;
extern s32 D_006262C8;
extern M2C_UNK D_00627098;
extern M2C_UNK D_0062B940;
extern s32 D_00632830;
extern s32 D_006335A0;
extern M2C_UNK func_0018CAF8;

s32 func_00274AD8(void *arg0, s32 arg1, void *arg2, s32 arg3) {
    M2C_UNK var_5;
    M2C_UNK var_5_2;
    s32 temp_2_3;
    s32 var_20;
    s32 var_2;
    s32 var_7;
    u32 temp_6;
    u32 var_17;
    u32 var_20_2;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;

    var_7 = arg3;
    if (arg1 != 5) {
        if (arg1 < 6) {
            if (arg1 != 4) {
                return 0;
            }
            var_20 = 0;
            if (arg2 != NULL) {
                temp_6 = M2C_FIELD(arg2, u32 *, 0x10);
                if (temp_6 != 0x4ABC37D8) {
                    if (temp_6 <= 0x4ABC37D8U) {
                        if (temp_6 != 0x01B4F3DC) {
                            return 0;
                        }
                        if (M2C_FIELD(D_005627C8, s32 *, 0xCC) != 0) {
                            D_00632830 = 0x50DC7FF1;
                            var_5 = 0x80001022;
                            goto block_37;
                        }
                        D_006262C8 = 1;
                        func_0014EAB0(&D_00627098, temp_6);
                        M2C_FIELD(&D_00627098, s32 *, 0xC) = 1;
                        func_00190F90(&D_0062B940, 2, 3);
                        M2C_FIELD(&D_0062B940, void **, 0x48C) = arg0;
                        goto block_39;
                    }
                    if (temp_6 == 0xB6478360) {
                        if (M2C_FIELD(arg0, s32 *, 0x74) != 0) {
                            M2C_FIELD(D_00556560, s32 *, 0x6C) = 0;
                            if (M2C_FIELD(D_005627C8, s32 *, 0xCC) != 0) {
                                var_5_2 = 0x26317EE8;
                                goto block_28;
                            }
                            func_0028CCF8(D_00556994, 0x26317EE8, temp_6);
                            M2C_FIELD(D_00554DC0, s32 *, 0x74) = 0x50DC7FF1;
                            temp_2 = M2C_FIELD(D_005627C8, void **, 0x214);
                            M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK, void *), 0x21C)(D_005627C8 + M2C_FIELD(temp_2, s16 *, 0x218), 0, D_005627C8);
                            if ((((s64) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x6C), s64 *, 0x238) << 0x1C) >> 0x20) & 1) == 1) {
                                func_002728F0(D_005564F4, 0x28);
                                var_5_2 = 0x692031E5;
block_28:
                                func_003BC678(D_006335A0, var_5_2, 4);
                                var_20 = 1;
                            } else {
                                M2C_FIELD(D_00556600, s32 *, 0x80) = 8;
                                M2C_FIELD(D_00556600, s32 *, 0x78) = 5;
                                M2C_FIELD(D_00556600, M2C_UNK **, 0x7C) = &func_0018CAF8;
                                func_003BC678(D_006335A0, 0x0AB8F331, 4, &D_006335A0);
                                var_20 = 1;
                            }
                            goto block_39;
                        }
                        goto block_31;
                    }
                    /* Duplicate return node #42. Try simplifying control flow for better match */
                    return 0;
                }
                M2C_FIELD(D_00554DC0, s32 *, 0x74) = 0x50DC7FF1;
                if (M2C_FIELD(arg0, s32 *, 0x74) == 0) {
block_31:
                    func_00248E48(D_00555F30, 0x80006005, NULL);
                    func_003BC678(D_006335A0, 0xA77CB5FD, 4);
                    return 1;
                }
                var_7 = 1;
                M2C_FIELD(D_00556560, s32 *, 0x6C) = 1;
                if (M2C_FIELD(D_005627C8, s32 *, 0xCC) != 0) {
                    D_00632830 = 0x50DC7FF1;
                    var_5 = 0x80001018;
block_37:
                    func_00248E48(D_00555F30, var_5, arg0, var_7);
                    func_003BC678(D_006335A0, 0xA77CB5FD, 4);
                    return 0;
                }
                M2C_FIELD(D_00556560, s32 *, 0x6C) = 1;
                func_0028CCF8(D_00556994, 0x26317EE8, 0x50DC7FF1U, 1);
                M2C_FIELD(D_00556600, s32 *, 0x80) = 8;
                M2C_FIELD(D_00556600, s32 *, 0x78) = 5;
                M2C_FIELD(D_00556600, M2C_UNK **, 0x7C) = &func_0018CAF8;
                func_003BC678(D_006335A0, 0x0AB8F331, 4, &D_006335A0);
                temp_2_2 = M2C_FIELD(D_005627C8, void **, 0x214);
                M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK, void *), 0x21C)(D_005627C8 + M2C_FIELD(temp_2_2, s16 *, 0x218), 1, D_005627C8);
                return 1;
            }
block_39:
            return var_20;
        }
        if (arg1 != 0x15) {
            if (arg1 == 0x1D) {
                M2C_FIELD(arg0, s32 *, 0x74) = 0;
                M2C_FIELD(arg0, s32 *, 0x1C) = (s32) ((((M2C_FIELD(arg0, s32 *, 0x1C) & 0xF7FFFFFF) | 0x08000000) & 0xEFFFFFFF) | 0x10000000);
                M2C_FIELD(arg0, void **, 0x6C) = NULL;
            }
        } else {
            D_006262C8 = 0;
            func_0014E9D0(&D_00627098);
            func_0014EAB0(&D_00627098);
            M2C_FIELD(&D_00627098, s32 *, 0xC) = 0;
            if (M2C_FIELD(arg0, void **, 0x6C) == NULL) {
                M2C_FIELD(arg0, void **, 0x6C) = (void *) M2C_FIELD(D_005627C8, void **, 0xB8);
            }
            temp_16 = arg0 + 0x24;
            var_20_2 = 0;
            temp_3 = M2C_FIELD(D_005627C8, void **, 0x214);
            var_17 = 0;
            M2C_FIELD(temp_3, M2C_UNK (**)(void *, M2C_UNK, void *), 0x21C)(D_005627C8 + M2C_FIELD(temp_3, s16 *, 0x218), 0, D_005627C8);
            temp_2_3 = func_003C1C00(temp_16, 0x8E5A4533);
            func_003C14B8(temp_16, temp_2_3);
            M2C_FIELD(arg0, s32 *, 0x70) = func_003C1C00(temp_16, 0x01B4F3DC);
            do {
                var_2 = var_17 + 1;
                if (func_00429518(var_17) == 1) {
                    var_20_2 = (var_20_2 + 1) & 0xFF;
                    var_2 = var_17 + 1;
                }
                var_17 = var_2 & 0xFF;
            } while (var_17 < 8U);
            if (var_20_2 >= 2U) {
                func_003C1A20(temp_2_3 + 0x40, 0x01B4F3DC);
            } else {
                func_003C1A20(temp_2_3 + 0x40, 0x4ABC37D8);
            }
            M2C_FIELD(arg0, s32 *, 0x74) = func_0036DB50(M2C_FIELD(arg0, void **, 0x6C) + 0x238);
        }
        /* Duplicate return node #42. Try simplifying control flow for better match */
        return 0;
    }
    D_005523A4 = 0;
    return 0;
}
