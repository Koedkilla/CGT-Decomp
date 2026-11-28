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

M2C_UNK func_002EC950(s32, s32, void *, void *);    /* extern */

void *func_00303418(void *arg0) {
    s32 temp_4;
    s32 temp_4_2;
    void *var_2;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x28);
    var_2 = arg0 + 0x40;
    if (!(temp_4 & 0x20000)) {
        if (temp_4 & 0x8000) {
            M2C_FIELD(arg0, s32 *, 0x28) = (s32) (temp_4 | 0x20000);
            M2C_FIELD(arg0, s128 *, 0x40) = (s128) M2C_FIELD(arg0, s128 *, 0x100);
            return arg0 + 0x40;
        }
        temp_4_2 = M2C_FIELD(arg0, s32 *, 0xD0);
        if (temp_4_2 != 0) {
            func_002EC950(temp_4_2, M2C_FIELD(arg0, s32 *, 0xD4), arg0 + 0x30, arg0 + 0x40);
            M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) | 0x20000);
        }
        var_2 = arg0 + 0x40;
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
