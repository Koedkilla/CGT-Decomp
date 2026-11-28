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

M2C_UNK func_0010AA10();                            /* extern */
s32 func_0010AA58();                         /* extern */
M2C_UNK func_00249A88(); /* extern */
M2C_UNK func_003BC650();           /* extern */
M2C_UNK func_004C8D88();         /* extern */
extern s32 D_0054EF30;
extern s32 D_0054EF34;
extern M2C_UNK D_0054EF38;
extern s32 D_0054EF88;
extern s32 D_0054EF8C;
extern s32 D_00552E4C;
extern s32 D_00552E58;
extern s32 D_00555F30;
extern void *D_0055F9CC;
extern M2C_UNK D_005E8970;
extern s32 D_006335A0;
extern M2C_UNK D_007A6718;
extern M2C_UNK func_0010A9E0;

void func_0010A580(void) {
    s32 temp_2;
    s32 temp_2_2;
    s32 var_2;
    s32 var_6;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;

    if (D_0054EF8C == 1) {
        if (func_0010AA58(1) == 0) {
            D_0054EF8C = 0;
            D_0054EF88 = 0;
            func_0010AA10();
        }
    }
    if ((D_00552E4C == 2) && ((D_0054EF8C == 0) || (D_0054EF30 == 0))) {
        var_6 = 0;
        var_2 = 0 * 4;
loop_8:
        if (M2C_FIELD((&D_007A6718 + var_2), s32 *, 0x80) & 1) {
            if (var_6 == *(s32 *)((D_0054EF34 * 4) + &D_0054EF38)) {
                temp_2 = D_0054EF34 + 1;
                D_0054EF34 = temp_2;
                func_004C8D88(&D_005E8970, temp_2, var_6);
                temp_2_2 = D_0054EF34;
                if ((D_0054EF8C == 0) && (D_0054EF34 >= 8)) {
                    if (D_0055F9CC != NULL) {
                        temp_2_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                        M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK, void *), 0xF4)(D_0055F9CC + M2C_FIELD(temp_2_3, s16 *, 0xF0), D_00552E58, 0x62E, 0, D_0055F9CC);
                    }
                    if (func_0010AA58() != 0) {
                        if (D_0054EF8C == 0) {
                            D_0054EF8C = 1;
                            D_0054EF88 = 1;
                            if (D_0055F9CC != NULL) {
                                temp_2_4 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                                M2C_FIELD(temp_2_4, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK, void *), 0xF4)(D_0055F9CC + M2C_FIELD(temp_2_4, s16 *, 0xF0), D_00552E58, 0x62E, 0, D_0055F9CC);
                            }
                            func_00249A88(D_00555F30, 0x1EB3874F, 0x128A8, 0, &func_0010A9E0, 1, 0);
                            func_003BC650(D_006335A0, D_00555F30, 4);
                        }
                    }
                }
                if (*(s32 *)((temp_2_2 * 4) + &D_0054EF38) < 0) {
                    D_0054EF30 = 1;
                    if (D_0055F9CC != NULL) {
                        temp_2_5 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                        M2C_FIELD(temp_2_5, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK, void *), 0xF4)(D_0055F9CC + M2C_FIELD(temp_2_5, s16 *, 0xF0), D_00552E58, 0x8CC, 0, D_0055F9CC);
                    }
                }
            } else {
                D_0054EF34 = 0;
            }
        } else {
            var_6 += 1;
            var_2 = var_6 * 4;
            if (var_6 < 0x10) {
                goto loop_8;
            }
        }
    }
}
