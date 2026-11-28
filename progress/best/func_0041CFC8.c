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

M2C_UNK func_004BD898();                      /* extern */
M2C_UNK func_004BD8B8();                         /* extern */

void func_0041CFC8(void *arg0, s32 arg1) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 var_17;
    s32 var_2;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x38);
    if (temp_4 != 0) {
        func_004BD8B8(temp_4);
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
        var_17 = 0;
        if (M2C_FIELD(arg0, s32 *, 0x30) > 0) {
loop_5:
            temp_4_2 = *(s32 *)((var_17 * 4) + M2C_FIELD(arg0, s32 *, 0x3C));
            if (temp_4_2 != 0) {
                func_004BD8B8(temp_4_2);
            }
            var_17 += 1;
            if (var_17 < M2C_FIELD(arg0, s32 *, 0x30)) {
                goto loop_5;
            }
        }
        temp_4_3 = M2C_FIELD(arg0, s32 *, 0x3C);
        if (temp_4_3 != 0) {
            func_004BD8B8(temp_4_3);
        }
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    }
    temp_4_4 = M2C_FIELD(arg0, s32 *, 0x40);
    var_2 = arg1 & 1;
    if (temp_4_4 != 0) {
        func_004BD8B8(temp_4_4);
        M2C_FIELD(arg0, s32 *, 0x40) = 0;
        var_2 = arg1 & 1;
    }
    if (var_2 != 0) {
        func_004BD898(arg0);
    }
}
