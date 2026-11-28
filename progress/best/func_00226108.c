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

M2C_UNK func_00225BC0(); /* extern */
M2C_UNK func_0023F038();             /* extern */
s32 func_0053F4F0();                          /* extern */

void func_00226108(void *arg0) {
    s8 temp_17;
    void *temp_2;
    void *temp_3;
    void *temp_4;
    void *temp_5;
    void *var_17;

    if ((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u8 *, 0x7E) > 0) {
        temp_5 = M2C_FIELD(arg0, void **, 0x844);
        if ((temp_5 == NULL) || (((temp_3 = M2C_FIELD(temp_5, void **, 0x4C), (M2C_FIELD(temp_3, s32 (**)(void *, void *), 0x24)(temp_5 + M2C_FIELD(temp_3, s16 *, 0x20), temp_5) == 0)) || (M2C_FIELD(M2C_FIELD(arg0, void **, 0x844), f32 *, 0x180) != 0.0f)) && ((temp_4 = M2C_FIELD(arg0, void **, 0x844), (M2C_FIELD(temp_4, s32 *, 0) != 3)) || (M2C_FIELD(temp_4, f32 *, 0x50) != 0.0f)))) {
            temp_17 = M2C_FIELD(arg0, s8 *, 0x1458);
            if ((temp_17 >= 0) && (temp_17 < func_0053F4F0(arg0))) {
                var_17 = *(s32 *)((temp_17 * 0x28) + M2C_FIELD(arg0, s32 *, 0x7DC));
            } else {
                var_17 = NULL;
            }
            if (var_17 != NULL) {
                temp_2 = M2C_FIELD(var_17, void **, 0x4C);
                M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK), 0xC4)(var_17 + M2C_FIELD(temp_2, s16 *, 0xC0), 0);
                func_00225BC0(arg0, M2C_FIELD(arg0, s8 *, 0x1458), M2C_FIELD(arg0, void **, 0x844), 0);
                func_0023F038(var_17, 0);
                if (!(M2C_FIELD(arg0, s64 *, 0x1460) & (0x8000 << 0x19))) {
                    goto block_13;
                }
            } else {
                goto block_13;
            }
        } else {
block_13:
            M2C_FIELD(arg0, void **, 0x844) = NULL;
            M2C_FIELD(arg0, s8 *, 0x1458) = -1;
        }
    }
}
