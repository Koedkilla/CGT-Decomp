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

s16 func_00390C60();                        /* extern */
extern s32 D_0055F9E4;

void func_003948F0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u16 temp_3;
    u16 temp_3_2;
    u16 var_17;
    u32 temp_19;
    u32 var_18;
    u32 var_5;
    void *temp_2;

    var_17 = arg3 & 0xFFFF;
    temp_19 = arg2 & 0xFFFF;
    if (var_17 == 0xFFFF) {
        var_17 = M2C_FIELD(arg0, u16 *, 0xD4);
    }
    if ((u16) M2C_FIELD(arg0, u16 *, 0xD6) < var_17) {
        var_17 = M2C_FIELD(arg0, u16 *, 0xD6);
    }
    var_18 = 0;
    if (temp_19 != 0) {
        do {
            var_5 = (M2C_FIELD(arg0, u16 *, 0xD6) + 1) & 0xFFFF;
            if (var_17 < var_5) {
                do {
                    temp_2 = (var_5 * 2) + M2C_FIELD(arg0, s32 *, 0xD0);
                    var_5 = (var_5 - 1) & 0xFFFF;
                    M2C_FIELD(temp_2, u16 *, 0) = (u16) M2C_FIELD(temp_2, u16 *, -2);
                } while (var_17 < var_5);
            }
            M2C_FIELD(arg0, u16 *, 0xD6) = (u16) (M2C_FIELD(arg0, u16 *, 0xD6) + 1);
            *(s32 *)((var_17 * 2) + M2C_FIELD(arg0, s32 *, 0xD0)) = func_00390C60(D_0055F9E4, arg1 + (var_18 * 0x10));
            temp_3 = M2C_FIELD(arg0, u16 *, 0x100);
            if ((temp_3 ^ 0xFFFF) != 0) {
                temp_3_2 = M2C_FIELD(arg0, u16 *, 0x102);
                M2C_FIELD(arg0, u16 *, 0x100) = (u16) (temp_3 + 1);
                if (temp_3_2 == var_17) {
                    M2C_FIELD(arg0, u16 *, 0x102) = (u16) (temp_3_2 + 1);
                }
            }
            var_18 = (var_18 + 1) & 0xFFFF;
            var_17 = (var_17 + 1) & 0xFFFF;
        } while (var_18 < temp_19);
    }
    M2C_FIELD(arg0, s64 *, 0x108) = (s64) (M2C_FIELD(arg0, s64 *, 0x108) | 0x400);
}
