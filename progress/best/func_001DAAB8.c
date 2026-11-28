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

void *func_00161BF8();                        /* extern */
M2C_UNK func_001C6410();     /* extern */
s32 func_001D8E78();                 /* extern */
s32 func_001DEB90();                          /* extern */
M2C_UNK func_001F0068(); /* extern */
s32 func_0022E888();                          /* extern */
M2C_UNK func_0022F100();             /* extern */
void *func_00317658();             /* extern */
s32 func_004813B0();                    /* extern */
M2C_UNK func_004819C0();                /* extern */
M2C_UNK func_004819D8();                /* extern */
extern void *D_0055F988;
extern void *D_0055F9CC;

void func_001DAAB8(void *arg0) {
    s32 sp20;
    s32 sp24;
    M2C_UNK var_5;
    M2C_UNK var_6;
    s32 temp_10;
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_16_3;
    s32 temp_4_2;
    s32 temp_7;
    s32 var_10;
    s32 var_2;
    u32 temp_4;
    u32 var_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *var_16_2;

    temp_4 = M2C_FIELD(arg0, u32 *, 0x890);
    if ((temp_4 != 0) && (temp_4 < (u32) M2C_FIELD(D_0055F988, u32 *, 0x14))) {
        temp_7 = M2C_FIELD(arg0, s32 *, 0x40);
        temp_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
        sp20 = temp_7;
        if (M2C_FIELD(temp_3, s32 (**)(void *, s32 *, void *, s32), 0x1F4)(D_0055F9CC + M2C_FIELD(temp_3, s16 *, 0x1F0), &sp20, D_0055F9CC, temp_7) != 0) {
            if ((u32) (M2C_FIELD(arg0, u32 *, 0x890) + 0xBB8) < (u32) M2C_FIELD(D_0055F988, u32 *, 0x14)) {
                M2C_FIELD(arg0, s32 *, 0xF00) = (s32) (M2C_FIELD(arg0, s32 *, 0xF00) & 0xFFFFFFBF & 0xFFFFFF7F & 0xFFFFFEFF);
                var_2 = 0;
                if (M2C_FIELD(arg0, s32 *, 0x970) == 0) {
                    var_2 = (M2C_FIELD(arg0, s32 *, 0x248) & 0x400000) != 0;
                }
                if (var_2 == 0) {
                    M2C_FIELD(arg0, s32 *, 0xF00) = (s32) (M2C_FIELD(arg0, s32 *, 0xF00) & 0xFFFFFDFF);
                } else {
                    M2C_FIELD(arg0, s32 *, 0xF00) = (s32) (M2C_FIELD(arg0, s32 *, 0xF00) | 0x200);
                }
                M2C_FIELD(arg0, u32 *, 0x890) = 0U;
            }
        } else {
            temp_10 = M2C_FIELD(arg0, s32 *, 0xF00);
            M2C_FIELD(arg0, u32 *, 0x890) = 0U;
            if (temp_10 & 0x40) {
                if (func_001D8E78(arg0, 0) != 0) {
                    temp_16 = M2C_FIELD(arg0, s32 *, 0x1060);
                    func_004819C0(temp_16, 0x3E4CCCCD);
                    func_004819D8(temp_16, 0x3E4CCCCD);
                    if (func_004813B0(temp_16, 0x60) != 0) {
                        M2C_FIELD(arg0, s32 *, 0x978) = (s32) (M2C_FIELD(arg0, s32 *, 0x978) | 0x20);
                    }
                }
                if (func_001DEB90(arg0) != 0) {
                    temp_3_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                    sp24 = M2C_FIELD(arg0, s32 *, 0x40);
                    if (M2C_FIELD(temp_3_2, s32 (**)(void *, s32 *, void *), 0x1F4)(D_0055F9CC + M2C_FIELD(temp_3_2, s16 *, 0x1F0), &sp24, D_0055F9CC) == 0) {
                        temp_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                        var_16 = 0;
                        M2C_FIELD(temp_2, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK, s32, M2C_UNK, M2C_UNK, void *, M2C_UNK, M2C_UNK), 0xEC)(D_0055F9CC + M2C_FIELD(temp_2, s16 *, 0xE8), M2C_FIELD(arg0, s32 *, 0x34), 0x916, 0, M2C_FIELD(arg0, s32 *, 0x40), -1, 0, D_0055F9CC, 0x43FA0000, 0x3F800000);
                        temp_4_2 = D_0055F9C0;
                        do {
                            var_16_2 = func_00317658(temp_4_2, var_16, 1);
                            if (var_16_2 != NULL) {
                                do {
                                    if ((arg0 != var_16_2) && (func_0022E888(var_16_2) == 1) && (M2C_FIELD(var_16_2, s32 *, 0x720) == 0) && (M2C_FIELD(var_16_2, s32 *, 0x1E4) == 0)) {
                                        func_001C6410(var_16_2, arg0, 4);
                                    }
                                    var_16_2 = M2C_FIELD(var_16_2, void **, 0x14);
                                } while (var_16_2 != NULL);
                            }
                            var_16 = (var_16 + 1) & 0xFF;
                        } while (var_16 < 3U);
                    }
                    temp_2_2 = func_00161BF8(arg0);
                    if (temp_2_2 != NULL) {
                        temp_2_3 = M2C_FIELD(temp_2_2, void **, 0x4C);
                        M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, M2C_UNK), 0x15C)(temp_2_2 + M2C_FIELD(temp_2_3, s16 *, 0x158), 1);
                        func_0022F100(temp_2_2, 1);
                        M2C_FIELD(temp_2_2, void **, 0xF9C) = arg0;
                        M2C_FIELD(temp_2_2, s32 *, 0xF94) = 1;
                    }
                } else {
                    var_10 = ((s32) M2C_FIELD(arg0, s32 *, 0xF00) >> 9) & 1;
                    var_5 = 5;
                    var_6 = 6;
                    goto block_38;
                }
            } else {
                if (temp_10 & 0x80) {
                    if (func_001D8E78(arg0, 0) != 0) {
                        temp_16_2 = M2C_FIELD(arg0, s32 *, 0x1060);
                        func_004819C0(temp_16_2, 0x3E4CCCCD);
                        func_004819D8(temp_16_2, 0x3E4CCCCD);
                        if (func_004813B0(temp_16_2, 0x5F) != 0) {
                            M2C_FIELD(arg0, s32 *, 0x978) = (s32) (M2C_FIELD(arg0, s32 *, 0x978) | 0x20);
                        }
                    }
                    var_10 = ((s32) M2C_FIELD(arg0, s32 *, 0xF00) >> 9) & 1;
                    var_5 = 0xFCC;
                    var_6 = 0xE72;
                    goto block_38;
                }
                if (temp_10 & 0x100) {
                    var_10 = (temp_10 >> 9) & 1;
                    var_5 = 0x8AE;
                    var_6 = 0xD12;
block_38:
                    func_001F0068(arg0, var_5, var_6, 0, 1, 0, var_10, 0);
                    return;
                }
                if (func_001D8E78(arg0, 0) != 0) {
                    temp_16_3 = M2C_FIELD(arg0, s32 *, 0x1060);
                    func_004819C0(temp_16_3, 0x3E4CCCCD);
                    func_004819D8(temp_16_3, 0x3E4CCCCD);
                    if (func_004813B0(temp_16_3, 0x61) != 0) {
                        M2C_FIELD(arg0, s32 *, 0x978) = (s32) (M2C_FIELD(arg0, s32 *, 0x978) | 0x20);
                    }
                }
                func_001F0068(arg0, 9, 0xA, 0, 1, 0, ((s32) M2C_FIELD(arg0, s32 *, 0xF00) >> 9) & 1, 0, 0, 0, 7, 0);
            }
        }
    }
}
