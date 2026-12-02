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

M2C_UNK func_00235C78(); /* extern */
s32 func_002D25F0();                        /* extern */
M2C_UNK func_002D26F8();           /* extern */
s32 func_002D2818();                        /* extern */
void *func_003192A0();                      /* extern */
s32 func_0053F4F0();                          /* extern */

void func_001A91F8(s32 arg0, s32 arg1) {
    s32 temp_17;
    s32 temp_2_2;
    void *temp_2;
    void *var_16;

    temp_2 = func_003192A0(D_0055F9C0, arg0);
    if (M2C_FIELD(temp_2, s32 *, 0) == 0) {
        if ((arg1 >= 0) && (arg1 < func_0053F4F0(temp_2))) {
            var_16 = *(s32 *)((arg1 * 0x28) + M2C_FIELD(temp_2, s32 *, 0x7DC));
        } else {
            var_16 = NULL;
        }
        if (var_16 != NULL) {
            temp_17 = M2C_FIELD(temp_2, s32 *, 0x2C);
            temp_2_2 = func_002D2818(temp_17, M2C_FIELD(M2C_FIELD(var_16, void **, 0x20), s32 *, 0xBC));
            if (func_002D25F0(temp_17, temp_2_2) != 0) {
                func_00235C78(var_16, temp_2, 0, 0, 0, 0);
                func_002D26F8(temp_17, temp_2_2, 0);
            }
        }
    }
}
