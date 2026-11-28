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
s32 func_001F0818();                 /* extern */
s32 func_001FB6A8();                     /* extern */
M2C_UNK func_003D7740();     /* extern */
M2C_UNK func_004C5DA0(); /* extern */
extern void *D_00552050;
extern s32 D_00552E58;
extern s32 D_00556484;
extern s32 D_00556488;
extern void *D_0055F98C;
extern void *D_0055F9CC;
extern M2C_UNK D_005F8E68;

void func_0026AA28(void *arg0, s32 arg1) {
    M2C_UNK var_6;
    s32 temp_17;
    s32 var_5;
    s8 temp_4_2;
    void *temp_19;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_4;

    temp_19 = M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x100) * 0x24) + arg0), void **, 0x6C);
    if (arg1 == 1) {
        var_5 = M2C_FIELD(M2C_FIELD(temp_19, void **, 0x8F4), s32 *, 0x50);
    } else {
        var_5 = M2C_FIELD(M2C_FIELD(temp_19, void **, 0x8F4), s32 *, 0x3C);
    }
    temp_17 = func_001FB6A8(temp_19, var_5);
    func_004C5DA0(m2c_sp, &D_005F8E68, temp_17, func_001F0818(temp_19, 1));
    func_003D7740(M2C_FIELD(arg0, void **, 0x10C), m2c_sp, 0);
    temp_4 = M2C_FIELD(arg0, void **, 0x10C);
    M2C_FIELD(temp_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4, s32 *, 0x1C) | 0x8000);
    temp_3 = M2C_FIELD(arg0, void **, 0x10C);
    M2C_FIELD(temp_3, s32 *, 0x54) = 0x41;
    M2C_FIELD(temp_3, s32 *, 0x40) = (s32) (M2C_FIELD(temp_3, s32 *, 0x40) | 0x01000000);
    M2C_FIELD(temp_3, s32 *, 0x50) = (s32) M2C_FIELD(D_0055F98C, s32 *, 0x14);
    if ((arg1 == 1) || (D_00556484 == 1)) {
        temp_4_2 = M2C_FIELD(M2C_FIELD(temp_19, void **, 0x20), s8 *, 0x243);
        switch (temp_4_2) {                         /* irregular */
        case 0:
            if (D_00556488 != 1) {
                D_00556488 = 1;
            } else {
                var_6 = 0xBB9;
block_22:
                temp_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                M2C_FIELD(temp_2, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK, void *), 0xF4)(D_0055F9CC + M2C_FIELD(temp_2, s16 *, 0xF0), D_00552E58, var_6, 0, D_0055F9CC);
            }
            break;
        case 3:
            if (M2C_FIELD(D_00552050, s32 *, 4) >= 5) {
                var_6 = 0x51E;
            } else {
                var_6 = 0x449;
            }
            goto block_22;
        case 2:
            var_6 = 0xAA4;
            goto block_22;
        case 1:
            temp_2_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
            M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK, void *), 0xF4)(D_0055F9CC + M2C_FIELD(temp_2_2, s16 *, 0xF0), D_00552E58, 0xA46, 0, D_0055F9CC);
            break;
        }
    }
}
