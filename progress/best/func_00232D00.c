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
M2C_UNK func_0013C6D8();       /* extern */
s32 func_00241CE0();                          /* extern */
M2C_UNK func_002429D8();                 /* extern */
s32 func_002DC6F0();                      /* extern */
M2C_UNK func_002F0AA8();    /* extern */
M2C_UNK func_002F0B38();    /* extern */
M2C_UNK func_00317B00();                     /* extern */
s32 func_00347AE8();                             /* extern */
M2C_UNK func_00403D28();        /* extern */
M2C_UNK func_004C6458();                     /* extern */
s32 func_004C7960();                          /* extern */
M2C_UNK func_004C9058();   /* extern */
extern void *D_00552050;
extern s32 D_005520A8;
extern s32 D_00554D18;
extern s32 D_00554D1C;
extern void *D_0055F9CC;
extern s32 D_0055FA0C;
extern s32 D_0056167C;
extern M2C_UNK D_005D7200;
extern M2C_UNK D_005F7CC8;
extern s32 D_00631960;

void *func_00232D00(void *arg0, void *arg2) {
    s32 temp_18;
    s32 temp_2;
    s32 temp_4_2;
    void *temp_18_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_4;
    void *temp_6;

    func_00317B00(1);
    M2C_FIELD(arg0, M2C_UNK **, 0x4C) = &D_005D7200;
    D_00554D18 = 1;
    D_00554D1C = 1;
    M2C_FIELD(arg0, s32 *, 0x58) = 1;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    if (arg2 != NULL) {
        temp_18 = M2C_FIELD(arg2, s32 *, 0);
        if (temp_18 == 8) {
            if (func_002DC6F0(D_0055FA0C, &D_00554D18) != 3) {
                func_002429D8(arg0, M2C_FIELD(arg2, u16 *, 0xB0));
            } else if (M2C_FIELD(arg2, s32 *, 0) != temp_18) {
                func_002429D8(arg0, M2C_FIELD(arg2, u16 *, 0xB0));
            } else {
                func_002429D8(arg0, 3U);
            }
        }
        if (arg2 != NULL) {
            if (M2C_FIELD(arg2, s32 *, 0) != 0xE) {
                if ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0) ^ 0x22) == 0) {
                    goto block_15;
                }
            } else {
block_15:
                M2C_FIELD(arg0, s32 *, 0x54) = 1;
            }
        }
    }
    M2C_FIELD(arg0, s32 *, 0x70) = (s32) (M2C_FIELD(arg0, s32 *, 0x70) & ~4 & ~8 & ~2);
    func_002F0AA8(M2C_FIELD(arg0, void **, 0x2C), 0, 1);
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | 0x800);
    func_002F0B38(M2C_FIELD(arg0, void **, 0x2C), 0, 0);
    func_0013C6D8(D_005520A8, 0xC, 0);
    if (arg2 != NULL) {
        temp_18_2 = arg2 + 0x2B;
        if ((M2C_FIELD(arg2, s32 *, 0) == 6) && (func_004C7960(temp_18_2) != 0)) {
            func_004C9058(m2c_sp, &D_005F7CC8, temp_18_2);
            func_00403D28(func_00347AE8(D_0056167C), m2c_sp, 1);
        }
        if ((arg2 != NULL) && (M2C_FIELD(arg2, s8 *, 0xC8) != 0) && (M2C_FIELD(D_00552050, s32 *, 4) != 0x11)) {
            temp_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
            temp_2 = M2C_FIELD(temp_3, s32 (**)(void *, void *, M2C_UNK, M2C_UNK, void *), 0x94)(D_0055F9CC + M2C_FIELD(temp_3, s16 *, 0x90), arg2 + 0xC8, 1, 0, D_0055F9CC);
            M2C_FIELD(arg0, s32 *, 0x34) = temp_2;
            if (temp_2 == 0) {
                func_004C6458(0x77);
            }
            if (M2C_FIELD(arg2, s32 *, 0) == 0x11) {
                D_00631960 = M2C_FIELD(arg0, s32 *, 0x34);
            }
        }
    }
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    temp_6 = M2C_FIELD(arg0, void **, 0x2C);
    temp_2_2 = M2C_FIELD(temp_6, void **, 0x1C4);
    M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK, void *), 0x7C)(temp_6 + M2C_FIELD(temp_2_2, s16 *, 0x78), 1, temp_6);
    temp_4 = M2C_FIELD(arg0, void **, 0x20);
    temp_2_3 = M2C_FIELD(arg0, void **, 0x2C);
    if (M2C_FIELD(temp_4, s32 *, 0) == 5) {
        M2C_FIELD(temp_4, s32 *, 0x5BC) = (s32) M2C_FIELD(temp_2_3, s32 *, 0xB4);
    } else {
        M2C_FIELD(temp_4, s32 *, 0xEC) = (s32) M2C_FIELD(temp_2_3, s32 *, 0xB4);
    }
    temp_4_2 = (func_00241CE0(arg0) & 1) * 0x10;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = (s32) ((M2C_FIELD(arg0, s32 *, 0x70) & ~0x10) | temp_4_2);
    return arg0;
}
