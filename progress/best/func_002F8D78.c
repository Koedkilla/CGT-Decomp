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

M2C_UNK func_002EE7B0();         /* extern */
void *func_0032CBC0();                              /* extern */
extern u16 D_0055F718;

void func_002F8D78(void *arg1) {
    s32 var_17;
    s32 var_2;
    void *temp_16;
    void *temp_2;

    temp_2 = func_0032CBC0();
    if (temp_2 != NULL) {
        var_17 = 0;
        if (M2C_FIELD(temp_2, s32 *, 0) > 0) {
            do {
                temp_16 = *(s32 *)((var_17 * 4) + M2C_FIELD(temp_2, s32 *, 4));
                if ((temp_16 != NULL) && (M2C_FIELD(temp_16, u16 *, 0xC4) != D_0055F718)) {
                    var_2 = 0;
                    if (!(M2C_FIELD(temp_16, s32 *, 0) & 8)) {
                        var_2 = 1;
                        if (((s64) M2C_FIELD(temp_16, s32 *, 0) & 0x04000004) == 4) {
                            var_2 = 0;
                        }
                    }
                    if (var_2 != 0) {
                        func_002EE7B0(temp_16, arg1, M2C_FIELD(arg1, s32 *, 8));
                    }
                    M2C_FIELD(temp_16, u16 *, 0xC4) = (u16) D_0055F718;
                }
                var_17 += 1;
            } while (var_17 < M2C_FIELD(temp_2, s32 *, 0));
        }
    }
}
