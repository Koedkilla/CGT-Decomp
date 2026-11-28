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

void func_002F2358(void *arg0, void *arg1) {
    s32 var_2;
    u32 var_6;
    void *temp_4;
    void *var_4;

    var_6 = 0;
    M2C_FIELD(arg0, void **, 0x18C) = arg1;
    if (arg1 != NULL) {
        M2C_FIELD(arg1, s32 *, 0xC) = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s32 *, 4);
        temp_4 = M2C_FIELD(arg0, void **, 0xB4);
        if (M2C_FIELD(temp_4, s32 *, 0x10) == 0) {
            var_4 = M2C_FIELD(M2C_FIELD(temp_4, void **, 0xE4), void **, 8);
            if (var_4 != NULL) {
                var_2 = M2C_FIELD(var_4, s32 *, 0x28);
loop_4:
                if (var_2 != 0) {
                    if (var_6 < (u32) (M2C_FIELD(arg1, s32 *, 0x10) & 0x3F)) {
                        *(s32 *)((var_6 * 4) + M2C_FIELD(arg1, s32 *, 0x1C)) = var_4;
                    }
                    var_6 += 1;
                }
                var_4 = M2C_FIELD(var_4, void **, 0xC);
                if (var_4 != NULL) {
                    var_2 = M2C_FIELD(var_4, s32 *, 0x28);
                    goto loop_4;
                }
            }
        }
    }
}
