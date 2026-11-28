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

M2C_UNK func_002EDC38();             /* extern */
void *func_0032CBC0();                              /* extern */
extern u16 D_0055F718;
extern s32 D_0063CAA4;

void func_002FB498(void) {
    s32 var_17;
    void *temp_16;
    void *temp_2;

    temp_2 = func_0032CBC0();
    if (temp_2 != NULL) {
        var_17 = 0;
        if (M2C_FIELD(temp_2, s32 *, 0) > 0) {
loop_3:
            temp_16 = *(s32 *)((var_17 * 4) + M2C_FIELD(temp_2, s32 *, 4));
            if ((temp_16 != NULL) && !(M2C_FIELD(temp_16, s32 *, 4) & 0x8000) && (M2C_FIELD(temp_16, u16 *, 0xC4) != D_0055F718) && !(M2C_FIELD(temp_16, s32 *, 0) & (!(D_0063CAA4 & 2) ? 0x14 : 4))) {
                func_002EDC38(temp_16, 1);
                M2C_FIELD(temp_16, u16 *, 0xC4) = (u16) D_0055F718;
            }
            var_17 += 1;
            if (var_17 < M2C_FIELD(temp_2, s32 *, 0)) {
                goto loop_3;
            }
        }
    }
}
