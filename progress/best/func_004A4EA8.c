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
M2C_UNK func_004A4990();                /* extern */
M2C_UNK func_004C9058(); /* extern */
s32 func_004E6B90(); /* extern */
extern M2C_UNK D_00616700;
extern s32 D_00623310;
extern s32 D_0062331C;
extern s32 D_00623330;
extern s32 D_00623334;
extern s32 D_00623338;
extern M2C_UNK D_00623380;
extern M2C_UNK D_007E1B40;
extern M2C_UNK D_007E1BCC;
extern M2C_UNK D_007E1C00;

void func_004A4EA8(s32 arg1, s32 arg2) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_2_5;
    s32 temp_3_2;
    s32 var_5;
    void *temp_2_4;
    void *temp_3;
    void *temp_5;

    func_004C9058(m2c_sp, &D_00616700, &D_00623380 + 8, &D_007E1B40, &D_007E1BCC);
    switch (D_00623310) {                           /* irregular */
    case 0:
        D_00623334 = 0;
        temp_3 = &D_007E1BCC - 0x7C;
        temp_2 = M2C_FIELD(temp_3, s32 *, 0x2C);
        D_00623330 = temp_2;
        if (temp_2 == 0) {
            D_00623338 = 0;
            D_00623310 = 2;
        } else {
            D_00623338 = 1;
            if (temp_2 >= 0x11) {
                D_00623330 = 0x10;
            }
            temp_2_2 = func_004E6B90(M2C_FIELD(&D_007E1BCC, s32 *, -0x7C), M2C_FIELD(temp_3, s32 *, 4), m2c_sp, 0, D_00623330, &D_007E1C00);
            if (temp_2_2 >= 0) {
                D_00623310 = 1;
            } else {
                var_5 = temp_2_2;
                D_0062331C = temp_2_2;
block_36:
                func_004A4990(0, var_5);
            }
        }
        return;
    case 1:
        if (arg2 == 1) {
            if (arg1 >= 0) {
                if (arg1 < D_00623330) {
                    *M2C_FIELD(&D_007E1BCC, s32 **, -0x48) = 0;
                    func_004A4990(1, 0);
                } else {
                    temp_5 = &D_007E1BCC - 0x7C;
                    temp_2_3 = D_00623334 + arg1;
                    temp_3_2 = M2C_FIELD(temp_5, s32 *, 0x2C) - temp_2_3;
                    D_00623334 = temp_2_3;
                    D_00623330 = temp_3_2;
                    if (temp_3_2 == 0) {
                        D_00623310 = 2;
                    } else {
                        if (temp_3_2 >= 0x11) {
                            D_00623330 = 0x10;
                        }
                        func_004E6B90(M2C_FIELD(&D_007E1BCC, s32 *, -0x7C), M2C_FIELD(temp_5, s32 *, 4), m2c_sp, 1, D_00623330, &D_007E1C00);
                    }
                }
            } else {
block_35:
                var_5 = arg1;
                D_0062331C = arg1;
                goto block_36;
            }
        }
        break;
    case 2:
        temp_2_4 = &D_007E1BCC - 0x7C;
        temp_2_5 = func_004E6B90(M2C_FIELD(&D_007E1BCC, s32 *, -0x7C), M2C_FIELD(temp_2_4, s32 *, 4), m2c_sp, D_00623338, M2C_FIELD(temp_2_4, s32 *, 0x30), M2C_FIELD(temp_2_4, M2C_UNK **, 8));
        if (temp_2_5 >= 0) {
            D_00623310 = 3;
        } else {
            var_5 = temp_2_5;
            D_0062331C = temp_2_5;
            goto block_36;
        }
        break;
    case 3:
        if (arg2 == 1) {
            if (arg1 >= 0) {
                *M2C_FIELD(&D_007E1BCC, s32 **, -0x48) = arg1;
                func_004A4990(1, 0);
            } else {
                goto block_35;
            }
        }
        break;
    }
}
