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
s32 func_00158658();                       /* extern */
s16 *func_00199520();  /* extern */
s32 func_00240038();    /* extern */
M2C_UNK func_00253428(); /* extern */
s32 func_00256DE8();   /* extern */
s16 *func_00320F50();                   /* extern */
M2C_UNK func_004C5DA0(); /* extern */
extern void *D_00551AC8;
extern s32 D_005520AC;
extern M2C_UNK D_005F8FB8;
extern M2C_UNK D_005F8FC0;
extern s32 D_006262C8;
extern M2C_UNK D_00627950;

void func_0025EC28(void *arg0) {
    s16 sp50;
    s16 spA0;
    s16 spF0;
    s16 sp140;
    s32 sp280;
    M2C_UNK var_5;
    s16 *temp_16;
    s16 *temp_16_2;
    s16 *temp_16_3;
    s16 *temp_16_4;
    s16 *temp_16_5;
    s16 *temp_16_6;
    s16 *temp_16_7;
    s16 *temp_16_8;
    s16 *var_16;
    s32 temp_3_2;
    s32 temp_5;
    s32 var_3;
    s32 var_7;
    u32 var_5_2;
    void **var_4;
    void *temp_30;
    void *temp_3;
    void *temp_3_3;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_6;

    if ((D_006262C8 != 1) && (func_00158658(&D_00627950) == 0)) {
        if ((D_00551AC8 == NULL) || (sp280 = 1, M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, s32 *), 0xC)(0xE1, &sp280), (sp280 != 0))) {
            var_7 = 0;
            temp_30 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), void **, 0x3E0);
            sp50 = 0;
            spA0 = 0;
            temp_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), void **, 0x58);
            temp_6 = M2C_FIELD(((M2C_FIELD(temp_3, s8 *, 0x7C) * 0xC) + temp_3), void **, 0xD8);
            if (temp_6 != NULL) {
                temp_5 = *M2C_FIELD(temp_6, s32 **, 0x20);
                if ((temp_5 >= 8) && ((temp_5 < 0xA) || (temp_5 == 0x11))) {
                    var_7 = 1;
                }
                temp_4 = M2C_FIELD(arg0, void **, 0x70);
                temp_3_2 = M2C_FIELD(M2C_FIELD(temp_4, void **, 0x58), s32 *, 0x2C8);
                if (temp_3_2 == 1) {
                    if (func_00256DE8(temp_4, 0, 0, var_7) != 0) {
                        temp_16 = func_00199520(0x1B, 1);
                        func_004C5DA0(&sp50, &D_005F8FB8, temp_16, func_00320F50(D_005520AC, 0xA017321E));
                    }
                    if (func_00256DE8(M2C_FIELD(arg0, void **, 0x70), 0, 1) != 0) {
                        var_16 = func_00199520(0x1C, 1);
                        var_5 = 0xA124AE3D;
                        goto block_19;
                    }
                } else if (temp_3_2 == 2) {
                    if (func_00256DE8(temp_4, 0, 0, var_7) != 0) {
                        temp_16_2 = func_00199520(0x1B, 1);
                        func_004C5DA0(&sp50, &D_005F8FB8, temp_16_2, func_00320F50(D_005520AC, 0x1B6111F9));
                    }
                    if (func_00256DE8(M2C_FIELD(arg0, void **, 0x70), 0, 1) != 0) {
                        var_16 = func_00199520(0x1C, 1);
                        var_5 = 0x36B65FDE;
block_19:
                        func_004C5DA0(&spA0, &D_005F8FB8, var_16, func_00320F50(D_005520AC, var_5));
                    }
                } else if (var_7 != 1) {
                    if ((M2C_FIELD(temp_6, s32 *, 0) == 6) && (func_00240038(temp_6, 0, temp_6, var_7) == 1)) {
                        temp_16_3 = func_00199520(0x29, 1);
                        func_004C5DA0(&sp50, &D_005F8FB8, temp_16_3, func_00320F50(D_005520AC, 0x6E34F698));
                    }
                } else {
                    temp_16_4 = func_00199520(0x29, 1, temp_6, var_7);
                    func_004C5DA0(&sp50, &D_005F8FB8, temp_16_4, func_00320F50(D_005520AC, 0x98995A1D));
                }
            }
            temp_4_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), void **, 0x58);
            if (M2C_FIELD(((M2C_FIELD(temp_4_2, s8 *, 0x7C) * 0xC) + temp_4_2), s32 *, 0xD0) == 0) {
                temp_16_5 = func_00320F50(D_005520AC, 0x51A7AA74);
                func_004C5DA0(m2c_sp, &D_005F8FB8, temp_16_5, func_00320F50(D_005520AC, 0x759DFFD2));
            } else {
                temp_16_6 = func_00320F50(D_005520AC, 0x51A7AA74);
                func_004C5DA0(m2c_sp, &D_005F8FB8, temp_16_6, func_00320F50(D_005520AC, 0x098CD943));
            }
            spF0 = 0;
            temp_4_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), void **, 0x58);
            if (M2C_FIELD(temp_4_3, s32 *, 0x2C8) == 0) {
                temp_4_4 = M2C_FIELD(((M2C_FIELD(temp_4_3, s8 *, 0x7C) * 0xC) + temp_4_3), void **, 0xD8);
                if ((temp_4_4 != NULL) && (M2C_FIELD(temp_4_4, s32 *, 0) == 6)) {
                    var_5_2 = 0;
                    if (M2C_FIELD(temp_4_4, s32 *, 0xD4) != 0) {
                        var_4 = M2C_FIELD(temp_30, void ***, 0xA18);
loop_36:
                        temp_3_3 = *var_4;
                        var_5_2 += 1;
                        if ((temp_3_3 != NULL) && (M2C_FIELD(temp_3_3, s32 *, 0) == 6)) {
                            if (M2C_FIELD(temp_3_3, s32 *, 0xD4) != 0) {
                                var_3 = ((u32) M2C_FIELD(temp_3_3, u32 *, 0xD8) >> 5) & 1;
                            } else {
                                goto block_41;
                            }
                        } else {
block_41:
                            var_4 += 4;
                            if (var_5_2 >= 0x28U) {
                                var_3 = 0;
                            } else {
                                goto loop_36;
                            }
                        }
                        if (var_3 == 1) {
                            temp_16_7 = func_00199520(0x2E, 1, (void *)6);
                            func_004C5DA0(&spF0, &D_005F8FB8, temp_16_7, func_00320F50(D_005520AC, 0x398CA4AA));
                        } else {
                            temp_16_8 = func_00199520(0x2E, 1, (void *)6);
                            func_004C5DA0(&spF0, &D_005F8FB8, temp_16_8, func_00320F50(D_005520AC, 0x55398CBF));
                        }
                    }
                }
            }
            func_004C5DA0(&sp140, &D_005F8FC0, m2c_sp, &spF0, &sp50, &spA0);
            if ((((u64) M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), u64 *, 0x520) >> 0x29) & 1) == 1) {
                func_00253428(M2C_FIELD(arg0, s32 *, 0xAC), &sp140, 0, 1, 0);
            }
        }
    }
}
