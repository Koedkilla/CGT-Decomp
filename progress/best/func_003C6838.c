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

M2C_UNK func_003C14B8(); /* extern */
M2C_UNK func_003C7E20();             /* extern */

void func_003C6838(void *arg0) {
    s32 *var_5;
    s32 var_2;
    s32 var_6;
    u32 temp_3_2;
    u32 var_17;
    u32 var_3;
    u32 var_5_2;
    u32 var_8;
    u8 temp_10;
    u8 temp_2;
    u8 temp_3;
    void *temp_16;
    void *var_17_2;
    void *var_4;

    var_4 = arg0 + 0x40;
    temp_3 = M2C_FIELD(var_4, u8 *, 4);
    if (temp_3 >= 2U) {
        var_17 = M2C_FIELD(var_4, u32 *, 0xC);
        if (var_17 == 0) {
            temp_16 = arg0 + 0x40;
            if (var_17 < temp_3) {
                var_17 = *M2C_FIELD(arg0, u32 **, 0x40);
            }
            func_003C14B8(temp_16, (void *) var_17);
            var_4 = temp_16;
        }
        temp_2 = M2C_FIELD(var_4, u8 *, 4);
        var_3 = 0;
        if (temp_2 != 0) {
            var_5 = M2C_FIELD(var_4, s32 **, 0);
loop_7:
            var_8 = var_3;
            if (*var_5 != var_17) {
                var_3 += 1;
                var_5 += 4;
                if (var_3 >= temp_2) {
                    goto block_9;
                }
                goto loop_7;
            }
        } else {
block_9:
            var_8 = -1U;
        }
        var_5_2 = var_8 - 1;
        if (var_8 == 0) {
            var_5_2 = M2C_FIELD(var_4, u8 *, 4) - 1;
        }
        if (var_5_2 != var_8) {
            temp_10 = M2C_FIELD(var_4, u8 *, 4);
            var_2 = var_5_2 < temp_10;
loop_15:
            if (var_2 != 0) {
                var_17_2 = *(s32 *)((var_5_2 * 4) + M2C_FIELD(arg0, u32 **, 0x40));
            } else {
                var_17_2 = NULL;
            }
            temp_3_2 = M2C_FIELD(var_17_2, u32 *, 0x1C);
            var_6 = 0;
            if (((temp_3_2 >> 0xF) & 1) == 1) {
                var_6 = ((temp_3_2 >> 0x15) & 1) ? 1 : 0;
            }
            if ((var_6 != 1) || (M2C_FIELD(var_17_2, u8 *, 0x3C) == var_6)) {
                var_5_2 -= 1;
                if (var_5_2 == 0) {
                    var_5_2 = M2C_FIELD(var_4, u8 *, 4) - 1;
                }
                var_2 = var_5_2 < temp_10;
                if (var_5_2 != var_8) {
                    goto loop_15;
                }
            } else {
                func_003C14B8(var_4, var_17_2, var_6, 1, var_8, var_4, temp_10);
                func_003C7E20(arg0, 0x18);
            }
        }
    }
}
