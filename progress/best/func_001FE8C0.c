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
M2C_UNK func_00178498();                      /* extern */
s32 func_001816F8();                                /* extern */
M2C_UNK func_001E7698();    /* extern */
M2C_UNK func_001F9BF8();  /* extern */
void *func_003192A0();                      /* extern */
M2C_UNK func_0031DC20();                    /* extern */
M2C_UNK func_0031DCD8();       /* extern */
s32 func_0031E470();                        /* extern */
M2C_UNK func_00396DC8();                /* extern */
extern void *D_00551AC8;
extern void *D_0055F988;
extern void *D_0055F9CC;
extern s32 D_0055F9D8;

void func_001FE8C0(void *arg0, s32 arg1) {
    s128 sp10;
    s32 sp20;
    M2C_UNK sp30;
    s32 sp40;
    s16 temp_5;
    s16 temp_5_2;
    s32 temp_17;
    s32 temp_2;
    s32 temp_2_3;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_3_4;
    s32 var_3;
    s32 var_5;
    void *temp_2_2;
    void *temp_2_4;
    void *temp_3_3;
    void *temp_4;
    void *temp_4_2;

    if (M2C_FIELD(arg0, s16 *, 0x11E0) != -1) {
        if ((func_001816F8() == 1) && (arg1 == 0)) {
            func_00178498(arg0);
        }
        temp_5 = M2C_FIELD(arg0, s16 *, 0x11E0);
        sp10 = M2C_FIELD(((temp_5 * 0x90) + D_0055F9D8), s128 *, 0x20);
        func_0031DCD8(D_0055F9D8, temp_5, &sp10, D_0055F9D8);
        if (D_00551AC8 != NULL) {
            temp_3 = M2C_FIELD((D_0055F9D8 + (M2C_FIELD(arg0, s16 *, 0x11E0) * 0x90)), s32 *, 0x7C);
            if (((temp_3 >> 3) & 1) == 1) {
                var_3 = 2;
            } else {
                var_3 = ((temp_3 >> 2) & 1) ? 1 : 0;
            }
            M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void *, void **, s32, s32), 0xC)(0xA8, m2c_sp, &D_00551AC8, M2C_FIELD(arg0, s32 *, 4), var_3);
        }
        temp_5_2 = M2C_FIELD(arg0, s16 *, 0x11E0);
        M2C_FIELD(arg0, s32 *, 0x978) = (s32) (M2C_FIELD(arg0, s32 *, 0x978) & 0x80000002);
        if (temp_5_2 != -1) {
            func_0031DC20(D_0055F9D8, temp_5_2);
            temp_4 = D_0055F9D8 + (M2C_FIELD(arg0, s16 *, 0x11E0) * 0x90);
            M2C_FIELD(temp_4, s32 *, 0x7C) = (s32) (M2C_FIELD(temp_4, s32 *, 0x7C) & 0xFFFFFFDF);
            temp_4_2 = D_0055F9D8 + (M2C_FIELD(arg0, s16 *, 0x11E0) * 0x90);
            temp_3_2 = M2C_FIELD(temp_4_2, s32 *, 0x7C);
            if ((temp_3_2 >> 2) & 1) {
                temp_2 = M2C_FIELD(temp_4_2, s32 *, 0x84);
                sp20 = temp_2;
                if (temp_2 != 0) {
                    temp_2_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                    M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, s32 *, void *), 0x114)(D_0055F9CC + M2C_FIELD(temp_2_2, s16 *, 0x110), &sp20, D_0055F9CC);
                }
                temp_17 = M2C_FIELD(func_003192A0(D_0055F9C0, func_0031E470(D_0055F9D8, M2C_FIELD(arg0, s16 *, 0x11E0))), s32 *, 0x34);
                func_001F9BF8(arg0, 4, &sp30);
                temp_3_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, void *, M2C_UNK, M2C_UNK), 0xEC)(D_0055F9CC + M2C_FIELD(temp_3_3, s16 *, 0xE8), temp_17, 0x4C4, &sp30, 0, -1, 0, D_0055F9CC, 0x447A0000, 0x3F800000);
            } else {
                var_5 = 0;
                if (!(temp_3_2 & 4)) {
                    var_5 = (temp_3_2 & 8) == 0;
                }
                if ((var_5 != 0) && (((s64) (M2C_FIELD(arg0, s64 *, 0x1378) << 0xB) >> 0x20) & 1)) {
                    temp_2_3 = M2C_FIELD(temp_4_2, s32 *, 0x84);
                    sp40 = temp_2_3;
                    if (temp_2_3 != 0) {
                        temp_2_4 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                        M2C_FIELD(temp_2_4, M2C_UNK (**)(void *, s32 *, void *), 0x114)(D_0055F9CC + M2C_FIELD(temp_2_4, s16 *, 0x110), &sp40, D_0055F9CC);
                    }
                }
            }
            M2C_FIELD(arg0, s16 *, 0x11E0) = -1;
        }
        M2C_FIELD(arg0, s64 *, 0x1110) = (s64) (M2C_FIELD(arg0, s64 *, 0x1110) & ((0xBFFFFFFF << 5) | 0x1F));
        M2C_FIELD(arg0, s32 *, 0x10C8) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
        func_001E7698(arg0, 1, &D_0055F988);
        temp_3_4 = M2C_FIELD(arg0, s32 *, 0x784);
        if (temp_3_4 != 1) {
            if (temp_3_4 < 2) {
                if (temp_3_4 != 0) {
                    goto block_30;
                }
                func_00396DC8(M2C_FIELD(arg0, s32 *, 0x48C), 4);
            } else if (temp_3_4 < 4) {
                func_00396DC8(M2C_FIELD(arg0, s32 *, 0x48C), 0);
            } else {
block_30:
                func_00396DC8(M2C_FIELD(arg0, s32 *, 0x48C), 0);
            }
        } else {
            func_00396DC8(M2C_FIELD(arg0, s32 *, 0x48C), 2);
        }
        M2C_FIELD(arg0, s64 *, 0x1378) = (s64) (M2C_FIELD(arg0, s64 *, 0x1378) & 0xFFDFFFFF);
    }
}
