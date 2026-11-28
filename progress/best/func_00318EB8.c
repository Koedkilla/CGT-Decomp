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

void func_00318EB8(void *arg0) {
    s32 var_3;
    u32 var_6;
    u32 var_7;
    void *var_4;

    var_7 = 0;
    if (M2C_FIELD(arg0, u8 *, 0x11) != 0) {
loop_2:
        var_6 = 0;
        if (M2C_FIELD(arg0, u8 *, 0x10) != 0) {
loop_4:
            var_4 = *(s32 *)((var_7 * 4) + ((var_6 * M2C_FIELD(arg0, u8 *, 0x11) * 4) + M2C_FIELD(arg0, s32 *, 4)));
            var_3 = var_6 + 1;
            if (var_4 != NULL) {
                do {
                    M2C_FIELD(arg0, void **, 0xC) = (void *) M2C_FIELD(var_4, void **, 0x14);
                    M2C_FIELD(var_4, s32 *, 8) = (s32) (M2C_FIELD(var_4, s32 *, 8) & 0xFFFFFFBF);
                    var_4 = M2C_FIELD(arg0, void **, 0xC);
                } while (var_4 != NULL);
                var_3 = var_6 + 1;
            }
            var_6 = var_3 & 0xFF;
            if (var_6 < (u8) M2C_FIELD(arg0, u8 *, 0x10)) {
                goto loop_4;
            }
        }
        var_7 = (var_7 + 1) & 0xFF;
        if (var_7 < (u8) M2C_FIELD(arg0, u8 *, 0x11)) {
            goto loop_2;
        }
    }
}
