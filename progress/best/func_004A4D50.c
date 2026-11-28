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
M2C_UNK func_004A4990();           /* extern */
M2C_UNK func_004C9058(); /* extern */
s32 func_004E6B90(); /* extern */
extern M2C_UNK D_006166F0;
extern s32 D_00623310;
extern s32 D_0062331C;
extern M2C_UNK D_00623380;
extern M2C_UNK D_007E1B40;
extern M2C_UNK D_007E1B50;
extern s32 *D_007E1B68;
extern M2C_UNK D_007E1B8C;
extern M2C_UNK D_007E2000;

void func_004A4D50(s32 arg1, s32 arg2) {
    s32 *var_3;
    s32 temp_2;
    s32 temp_2_2;
    s32 var_5;
    s32 var_5_2;
    s32 var_7;
    u32 temp_4;

    var_5 = arg1;
    var_7 = 0;
    switch (D_00623310) {                           /* irregular */
    case 0:
        func_004C9058(m2c_sp, &D_006166F0, &D_00623380 + 8, &D_007E1B40, &D_007E1B8C);
        temp_2 = func_004E6B90(M2C_FIELD(&D_007E1B8C, s32 *, -0x3C), M2C_FIELD(&D_007E1B8C, s32 *, -0x38), m2c_sp, 0, 0x14, &D_007E2000);
        if (temp_2 >= 0) {
            D_00623310 += 1;
        } else {
            var_5_2 = temp_2;
            D_0062331C = temp_2;
block_12:
            func_004A4990(0, var_5_2);
        }
        break;
    case 1:
        if (arg2 == D_00623310) {
            if (var_5 >= 0) {
                if ((var_5 - 2) >= 0x13) {
                    var_5_2 = D_0062331C;
                    goto block_12;
                }
                temp_4 = var_5 - 1;
                if (var_5 > 0) {
                    var_3 = &D_007E2000 + 0x10;
                    do {
                        temp_2_2 = *var_3;
                        var_5 -= 1;
                        var_3 += 0x40;
                        var_7 += (u32) (temp_2_2 + 0x3FF) >> 0xA;
                    } while (var_5 != 0);
                }
                var_7 = var_7 + ((s32) (temp_4 + (temp_4 >> 0x1F)) >> 1) + 2;
                *M2C_FIELD(&D_007E1B50, s32 **, 0x18) = var_7;
                goto block_18;
            }
            *D_007E1B68 = -1;
            D_0062331C = var_5;
block_18:
            func_004A4990(1, 0, var_7);
        }
        break;
    }
}
