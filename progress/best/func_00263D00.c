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

M2C_UNK func_001583C0();                   /* extern */
s32 func_00181698();                  /* extern */
M2C_UNK func_00181778();                     /* extern */
M2C_UNK func_00181AE0();                     /* extern */
M2C_UNK func_00190F90(); /* extern */
M2C_UNK func_00248E48();       /* extern */
s32 func_00282BB8();                                /* extern */
M2C_UNK func_00282BC0();             /* extern */
M2C_UNK func_003BC678();    /* extern */
M2C_UNK func_003C1250();                 /* extern */
M2C_UNK func_003C14B8();                 /* extern */
void *func_003C1C00();                  /* extern */
M2C_UNK func_003D7658();             /* extern */
extern s32 D_00555F30;
extern M2C_UNK D_00627950;
extern M2C_UNK D_0062B940;
extern void *D_00632834;
extern void *D_006335A0;

s32 func_00263D00(s32 arg0, s32 arg1, void *arg2) {
    s32 temp_16;
    s32 temp_6;
    s32 var_2;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_3;

    if (arg1 == 0x15) {
        temp_16 = arg0 + 0x24;
        temp_3 = M2C_FIELD(D_00632834, void **, 0x78);
        M2C_FIELD(temp_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3, s32 *, 0x1C) & 0xFFFF7FFF);
        func_00282BC0(1, D_00632834);
        temp_2 = func_003C1C00(temp_16, 0x9FEC82B2);
        if (M2C_FIELD(temp_2, u8 *, 0x3C) != 2) {
            func_003C14B8(temp_16, temp_2);
        }
        temp_16_2 = func_003C1C00(temp_16, 0xB80623F1);
        func_003C1250(temp_16_2, func_00282BB8() == 0);
        temp_16_3 = func_003C1C00(temp_16, 0xB070704F);
        if (func_00181698() == 1) {
            temp_2_2 = func_003C1C00(temp_16, 0x9FEC82B2);
            M2C_FIELD(temp_2_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x1C) & 0xFFFF7FFF);
            temp_2_3 = func_003C1C00(temp_16, 0xB80623F1);
            M2C_FIELD(temp_2_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_3, s32 *, 0x1C) & 0xFFFF7FFF);
            func_003C14B8(temp_16, func_003C1C00(temp_16, 0xC234F55D));
            if (temp_16_3 != NULL) {
                func_003D7658(temp_16_3, 0xB0D83BA6);
            }
        } else {
            temp_2_4 = func_003C1C00(temp_16, 0x9FEC82B2);
            M2C_FIELD(temp_2_4, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_2_4, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
            temp_2_5 = func_003C1C00(temp_16, 0xB80623F1);
            M2C_FIELD(temp_2_5, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_2_5, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
            if (temp_16_3 != NULL) {
                func_003D7658(temp_16_3, 0x6768B71D);
            }
        }
        temp_2_6 = func_003C1C00(temp_16, 0xB8DE608E);
        var_2 = 1;
        if (temp_2_6 != NULL) {
            temp_2_7 = M2C_FIELD(temp_2_6, void **, 0x20);
            M2C_FIELD(temp_2_7, M2C_UNK (**)(void *, void *), 0x14)(temp_2_6 + M2C_FIELD(temp_2_7, s16 *, 0x10), temp_2_6);
            goto block_20;
        }
    } else {
        var_2 = 0;
        if (arg1 == 4) {
            if (arg2 != NULL) {
                temp_6 = M2C_FIELD(arg2, s32 *, 0x10);
                if (temp_6 == 0x9FEC82B2) {
                    func_00248E48(D_00555F30, 0x8000101D, 0);
                    func_003BC678(D_006335A0, 0xA77CB5FD, 4);
                    goto block_20;
                }
                if (temp_6 == 0xB80623F1) {
                    func_00190F90(&D_0062B940, 2, 0);
                    goto block_20;
                }
                var_2 = 0;
                if (temp_6 == 0xC234F55D) {
                    if (func_00181698(&D_0062B940, temp_6) == 1) {
                        func_00181AE0(0);
                        func_00181778(0x11);
                        M2C_FIELD(M2C_FIELD(D_006335A0, void **, 0x28), s32 *, 0x2C8) = 0;
                        func_001583C0(&D_00627950);
                    } else {
                        func_00248E48(D_00555F30, 0x8000101C, 0);
                        func_003BC678(D_006335A0, 0xA77CB5FD, 4);
                    }
block_20:
                    var_2 = 1;
                }
            }
        }
    }
    return var_2;
}
