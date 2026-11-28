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

M2C_UNK func_00225188(void *, s32, s128, M2C_UNK);  /* extern */
M2C_UNK func_002EC5A8(void *);                      /* extern */
s32 func_0053F4F0();                                /* extern */

void func_0022AD28(void *arg0, s32 arg1) {
    void *temp_2;
    void *var_18;

    if ((arg1 >= 0) && (arg1 < func_0053F4F0())) {
        var_18 = M2C_FIELD(arg0, s32 *, 0x7DC) + (arg1 * 0x28);
    } else {
        var_18 = NULL;
    }
    temp_2 = M2C_FIELD(arg0, void **, 0x844);
    if (temp_2 != NULL) {
        func_002EC5A8(M2C_FIELD(temp_2, void **, 0x2C));
        func_00225188(arg0, arg1, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x844), void **, 0x2C), s128 *, 0xE0), 0);
        M2C_FIELD(var_18, s32 *, 0x24) = (s32) ((M2C_FIELD(var_18, s32 *, 0x24) & 0xFFFBFFFF) | 0x40000);
    }
}
