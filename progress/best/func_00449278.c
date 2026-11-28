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

s32 func_004CB030();                    /* extern */

void func_00449278(void *arg0) {
    s32 temp_3_2;
    s32 temp_5_2;
    s32 temp_6;
    s32 var_17;
    s32 var_19;
    u8 *temp_16;
    u8 *temp_4;
    u8 temp_2;
    u8 temp_3;
    u8 temp_5;
    void *var_16;

    var_17 = 1;
    var_19 = 0;
    M2C_FIELD(arg0, u8 *, 0x6C) = (u8) ((func_004CB030() % 93) + 0x21);
    var_16 = arg0 + 0x6C;
    do {
        temp_5 = M2C_FIELD(arg0, u8 *, 0x6C);
        temp_3 = M2C_FIELD((var_17 + var_16), u8 *, -1);
        temp_5_2 = temp_5 & 1;
        temp_6 = (s8) temp_5 < 0x4F;
        var_19 = (temp_3 & 1) ^ (var_17 & 1) ^ var_19 ^ temp_5_2 ^ temp_6 ^ ((s8) temp_3 < (s8) temp_5);
        temp_4 = var_16 + var_17;
        temp_16 = temp_4;
        var_17 += 1;
        temp_2 = (func_004CB030((s8) temp_5, temp_5_2, temp_6) % 93) + 0x21;
        *temp_16 = temp_2;
        temp_3_2 = temp_2 & 1;
        if (var_19 != 0) {
            if (temp_3_2 != 0) {

            } else {
                goto block_5;
            }
        } else if (temp_3_2 != 0) {
block_5:
            *temp_4 += 1;
        }
        var_16 = arg0 + 0x6C;
    } while (var_17 < 8);
}
