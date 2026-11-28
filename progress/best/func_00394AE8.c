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

extern void *D_0055F9E4;

void func_00394AE8(void *arg0) {
    s32 var_3;
    u16 temp_5;
    u16 temp_6;
    u32 var_7;
    void *var_5;

    if (M2C_FIELD(arg0, s64 *, 0x108) & 0x400) {
        var_7 = 0;
        if (M2C_FIELD(arg0, u16 *, 0xD6) != 0) {
            do {
                temp_5 = *(s32 *)((var_7 * 2) + M2C_FIELD(arg0, s32 *, 0xD0));
                if (temp_5 < (u32) M2C_FIELD(D_0055F9E4, u32 *, 4)) {
                    var_5 = M2C_FIELD(D_0055F9E4, s32 *, 0) + (temp_5 * 0x30);
                } else {
                    var_3 = 0;
                    if (temp_5 > 0xFFDEU) {
                        var_3 = temp_5 != 0xFFFF;
                    }
                    if (var_3 != 1) {
                        var_5 = NULL;
                    } else {
                        var_5 = D_0055F9E4 + ((temp_5 * 0x30) + 0xFFD00660);
                    }
                }
                if (var_5 != NULL) {
                    temp_6 = M2C_FIELD(var_5, u16 *, 0x22);
                    if (((temp_6 >> 0xD) & 1) == 1) {
                        M2C_FIELD(var_5, u16 *, 0x22) = (u16) (temp_6 & 0xBFFF);
                    }
                }
                var_7 += 1;
            } while (var_7 < (u16) M2C_FIELD(arg0, u16 *, 0xD6));
        }
        M2C_FIELD(arg0, s64 *, 0x108) = (s64) (M2C_FIELD(arg0, s64 *, 0x108) & ~0x400);
    }
}
