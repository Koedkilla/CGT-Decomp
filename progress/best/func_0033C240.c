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
M2C_UNK func_0032D1C8();               /* extern */
M2C_UNK func_004C4B68();              /* extern */
extern void *D_0055F930;
extern s32 *D_0055F988;
extern s32 *D_0055F98C;
extern void *D_0055F9B0;
extern void *D_0055F9CC;
extern s32 D_00560E10;
extern s32 D_00560E14;

void func_0033C240(s32 arg0, s32 arg1) {
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 *temp_3;
    s32 *temp_5;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;

    if (D_0055F988 != NULL) {
        if (D_00560E10 != 0) {
            if (arg0 == 0) {
                M2C_FIELD(D_0055F930, s32 *, 0x24) = 0;
                if (D_00560E14 == 0) {
                    temp_5 = M2C_FIELD(D_0055F9B0, s32 **, 8);
                    if ((temp_5 == (s32 *)1) || (temp_5 == (s32 *)2)) {
                        func_0032D1C8(D_0055F9B0, temp_5);
                    }
                }
                temp_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                sp4 = 1;
                M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *, s32 *, s32), 0x2A4)(D_0055F9CC + M2C_FIELD(temp_2, s16 *, 0x2A0), m2c_sp, &sp4, 0);
                temp_2_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                spC = 1;
                sp8 = 0;
                M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, s32 *, s32 *), 0x2AC)(D_0055F9CC + M2C_FIELD(temp_2_2, s16 *, 0x2A8), &sp8, &spC);
                var_2 = arg1 & 2;
                if (!(arg1 & 1)) {
                    var_2 = arg1 & 2;
                    if (*D_0055F988 == 0) {
                        func_004C4B68(D_0055F988, 1);
                        var_2 = arg1 & 2;
                    }
                }
                if ((var_2 == 0) && (*D_0055F98C == 0)) {
                    func_004C4B68(D_0055F98C, 1);
                }
            }
        } else if (arg0 == 1) {
            M2C_FIELD(D_0055F930, s32 *, 0x24) = arg0;
            if (!(arg1 & 1)) {
                var_2_2 = arg1 & 2;
                if (*D_0055F988 != 0) {
                    func_004C4B68(D_0055F988, 0);
                    goto block_18;
                }
            } else {
block_18:
                var_2_2 = arg1 & 2;
            }
            if (var_2_2 == 0) {
                var_2_3 = arg1 & 4;
                if (*D_0055F98C != 0) {
                    func_004C4B68(D_0055F98C, 0);
                    goto block_22;
                }
            } else {
block_22:
                var_2_3 = arg1 & 4;
            }
            D_00560E14 = 0;
            if (var_2_3 != 0) {
                temp_3 = M2C_FIELD(D_0055F9B0, s32 **, 8);
                if ((temp_3 == NULL) || (temp_3 == (s32 *)3)) {
                    func_0032D1C8(D_0055F9B0, &D_00560E14);
                } else {
                    D_00560E14 = 1;
                }
            }
            temp_2_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
            sp10 = 1;
            sp14 = 1;
            M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, s32 *, s32 *), 0x2A4)(D_0055F9CC + M2C_FIELD(temp_2_3, s16 *, 0x2A0), &sp10, &sp14);
            if (!(arg1 & 0x10)) {
                temp_2_4 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                sp1C = 1;
                sp18 = 1;
                M2C_FIELD(temp_2_4, M2C_UNK (**)(void *, s32 *, s32 *), 0x2AC)(D_0055F9CC + M2C_FIELD(temp_2_4, s16 *, 0x2A8), &sp18, &sp1C);
            }
        }
        D_00560E10 = arg0;
    }
}
