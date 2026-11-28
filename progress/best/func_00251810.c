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

void func_00251810(void *arg0) {
    s32 temp_2;
    s32 temp_5;
    s32 temp_7;
    s32 temp_8;
    s32 var_3;
    s32 var_3_2;
    s32 var_4;

    temp_7 = M2C_FIELD(arg0, s32 *, 0x80);
    var_3 = *(s32 *)((((M2C_FIELD(arg0, s32 *, 0x7C) * M2C_FIELD(arg0, s32 *, 0x5C)) + temp_7) * 4) + M2C_FIELD(arg0, s32 *, 0x6C));
    if (var_3 == M2C_FIELD(arg0, s32 *, 0x84)) {
        temp_8 = var_3;
loop_2:
        temp_2 = M2C_FIELD(arg0, s32 *, 0x80) - 1;
        M2C_FIELD(arg0, s32 *, 0x80) = temp_2;
        if (temp_2 < 0) {
            M2C_FIELD(arg0, s32 *, 0x80) = (s32) (M2C_FIELD(arg0, s32 *, 0x5C) - 1);
        }
        temp_5 = M2C_FIELD(arg0, s32 *, 0x80);
        if (temp_5 != temp_7) {
            var_3 = *(s32 *)((((M2C_FIELD(arg0, s32 *, 0x7C) * M2C_FIELD(arg0, s32 *, 0x5C)) + temp_5) * 4) + M2C_FIELD(arg0, s32 *, 0x6C));
            if (var_3 == temp_8) {
                goto loop_2;
            }
            goto block_8;
        }
    } else {
block_8:
        var_4 = 0;
        M2C_FIELD(arg0, s32 *, 0x84) = var_3;
        if (M2C_FIELD(arg0, s32 *, 0x64) > 0) {
            var_3_2 = 0;
            do {
                var_4 += 1;
                M2C_FIELD((var_3_2 + M2C_FIELD(arg0, s32 *, 0x60)), s32 *, 0x24) = 0;
                var_3_2 += 0x2C;
            } while (var_4 < M2C_FIELD(arg0, s32 *, 0x64));
        }
    }
}
