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
s32 func_004E6390();       /* extern */
M2C_UNK func_004E64F0();                    /* extern */
s32 func_004E6660();                   /* extern */
M2C_UNK func_004E68F0();     /* extern */
s32 func_004E6D70();       /* extern */
extern s32 D_00623310;
extern s32 D_0062331C;
extern s32 D_00623320;
extern M2C_UNK D_00623328;
extern M2C_UNK D_00623380;
extern M2C_UNK D_007E1B40;
extern M2C_UNK D_007E1B8C;

void func_004A5610(void) {
    s32 temp_16;
    s32 temp_16_2;
    void *temp_18;

    switch (D_00623310) {                           /* irregular */
    case 0:
        temp_18 = &D_007E1B8C - 0x3C;
        func_004C9058(m2c_sp, &D_00623328, &D_00623380 + 8, &D_007E1B40, &D_007E1B8C);
        temp_16 = func_004E6D70(M2C_FIELD(&D_007E1B8C, s32 *, -0x3C), M2C_FIELD(temp_18, s32 *, 4), m2c_sp, 0);
        func_004E68F0(0, 0, &D_0062331C);
        if (temp_16 >= 0) {
            if (D_0062331C == 0) {
                temp_16_2 = func_004E6390(M2C_FIELD(&D_007E1B8C, s32 *, -0x3C), M2C_FIELD(temp_18, s32 *, 4), &D_007E1B8C + 0x20, 1);
                func_004E68F0(0, 0, &D_00623320);
                if (temp_16_2 >= 0) {
                    if (D_00623320 >= 0) {
                        if (func_004E6660(D_00623320, M2C_FIELD(temp_18, s32 *, 0x24), M2C_FIELD(temp_18, s32 *, 0x38)) < 0) {
                            goto block_11;
                        }
                        D_00623310 += 1;
                    } else {
                        goto block_12;
                    }
                } else {
block_11:
block_12:
                    D_0062331C = D_00623320;
                    func_004A4990(0, D_00623320);
                }
            } else {
                goto block_7;
            }
        } else {
block_7:
block_15:
            func_004A4990(0, D_0062331C);
        }
        return;
    case 1:
        func_004E68F0(0, 0, &D_0062331C);
        if (D_0062331C < 0) {
            goto block_15;
        }
        func_004E64F0(D_00623320, D_0062331C);
        func_004E68F0(0, 0, &D_0062331C);
        D_00623320 = -1;
        func_004A4990(1, 0);
        break;
    }
}
