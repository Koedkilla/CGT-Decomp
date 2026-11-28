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

void *func_00375770();                           /* extern */
M2C_UNK func_003757B0(); /* extern */
M2C_UNK func_00404340();                            /* extern */
s32 func_00404FE8();                          /* extern */
s32 func_00405BA8();               /* extern */
M2C_UNK func_00406068();                 /* extern */
M2C_UNK func_00406C70();                      /* extern */
M2C_UNK func_004C742C();        /* extern */
M2C_UNK func_004C7848();              /* extern */
M2C_UNK func_004C8D88();              /* extern */
s32 func_004CC480();                  /* extern */
extern s32 D_0056240C;
extern M2C_UNK D_0060BA98;
extern M2C_UNK D_0060BAB0;
extern M2C_UNK D_0060BAB8;
extern M2C_UNK D_0060BAC0;
extern M2C_UNK D_0060BB18;
extern M2C_UNK D_007A3488;

void func_00403E78(void *arg0) {
    M2C_UNK (*temp_2)(s32, M2C_UNK *, s32);
    s32 temp_16_2;
    s32 temp_17;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_3_3;
    s32 temp_4;
    s32 var_20;
    s32 var_20_2;
    void *temp_16;
    void *var_17;
    void *var_18;
    void *var_19;

    if (!(D_0056240C & 0x40)) {
        func_00404340();
    }
    var_18 = M2C_FIELD(arg0, void **, 0x1B0);
    var_20 = 0;
    if (var_18 != NULL) {
        do {
            temp_16 = M2C_FIELD(var_18, void **, 8);
            temp_4 = M2C_FIELD(temp_16, s32 *, 0x4C);
            if ((temp_4 & 0xC000) == 0x8000) {
                if (temp_4 & 0x10) {
                    var_20 = 1;
                } else {
                    M2C_FIELD(func_00375770(temp_4), s32 *, 0x118) = 0;
                    temp_17 = func_00404FE8(temp_16);
                    M2C_FIELD(func_00375770(), s32 *, 0x118) = 1;
                    if (temp_17 != 0) {
                        temp_2 = M2C_FIELD(arg0, M2C_UNK (**)(s32, M2C_UNK *, s32), 0x1C0);
                        if (temp_2 != NULL) {
                            temp_2(M2C_FIELD(temp_16, s32 *, 4), &D_0060BA98, temp_17);
                        }
                    } else if (M2C_FIELD(temp_16, s32 *, 0x28) != 0) {
                        if ((M2C_FIELD(temp_16, s32 *, 0x14) < 9) && !(D_0056240C & 0x40)) {
                            func_00406C70(temp_16);
                            temp_3 = M2C_FIELD(temp_16, s32 *, 0x4C);
                            if (temp_3 & 0x800) {
                                M2C_FIELD(temp_16, s32 *, 0x4C) = (s32) (temp_3 & 0xFFFF7FFF);
                                if (D_0056240C & 1) {
                                    func_004C8D88(&D_0060BAC0, M2C_FIELD(temp_16, s32 *, 4));
                                }
                            }
                        }
                    } else if (D_0056240C & 1) {
                        M2C_FIELD(temp_16, s32 *, 0x4C) = (s32) (M2C_FIELD(temp_16, s32 *, 0x4C) | 0x10);
                    } else if (func_004CC480(M2C_FIELD(temp_16, s32 *, 4), &D_0060BAB0) == 0) {
                        func_004CC480(M2C_FIELD(temp_16, s32 *, 4), &D_0060BAB8);
                    }
                }
            }
            var_18 = M2C_FIELD(var_18, void **, 4);
        } while (var_18 != NULL);
    }
    if (var_20 == 1) {
        var_19 = M2C_FIELD(arg0, void **, 0x1B0);
        if (var_19 != NULL) {
            var_17 = M2C_FIELD(var_19, void **, 8);
loop_25:
            temp_3_2 = M2C_FIELD(var_17, s32 *, 0x4C);
            var_20_2 = 0;
            if ((temp_3_2 & 0x10) && (temp_3_2 & 0x8000)) {
                func_004C7848(&D_007A3488, M2C_FIELD(var_17, s32 *, 4));
                func_004C742C(&D_007A3488, &D_0060BB18);
                if ((func_00405BA8(var_17, &D_007A3488) == 0) && (M2C_FIELD(func_00375770(), s32 *, 0x118) = 0, temp_16_2 = func_00404FE8(var_17), M2C_FIELD(func_00375770(), s32 *, 0x118) = 1, (temp_16_2 == 0))) {
                    if (M2C_FIELD(var_17, s32 *, 0x28) != 0) {
                        var_20_2 = 1;
                        func_003757B0(func_00375770(), &D_007A3488, &D_007A3488, 0, 0);
                    }
                }
                if (M2C_FIELD(var_17, s32 *, 0x28) != 0) {
                    if (M2C_FIELD(var_17, s32 *, 0x14) < 9) {
                        temp_3_3 = M2C_FIELD(var_17, s32 *, 0x4C);
                        if (temp_3_3 & 0x800) {
                            M2C_FIELD(var_17, s32 *, 0x4C) = (s32) (temp_3_3 & 0xFFFF7FFF);
                            if (var_20_2 != 0) {
                                func_00406C70(var_17);
                                func_00406068(var_17, M2C_FIELD(var_17, s32 *, 4));
                            }
                        }
                    }
                } else if (func_004CC480(M2C_FIELD(var_17, s32 *, 4), &D_0060BAB0) == 0) {
                    func_004CC480(M2C_FIELD(var_17, s32 *, 4), &D_0060BAB8);
                }
            }
            var_19 = M2C_FIELD(var_19, void **, 4);
            if (var_19 != NULL) {
                var_17 = M2C_FIELD(var_19, void **, 8);
                goto loop_25;
            }
        }
    }
}
