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

M2C_UNK func_0033ECC0(void *, s32, s32, s128 *, f32); /* extern */
f32 func_0033EF98(void *);                          /* extern */
f32 func_00406F48(s32);                             /* extern */
s32 func_004099C8(s32, void *, s128 *);             /* extern */
M2C_UNK func_00548908(s128 *);                      /* extern */
extern s32 D_0055F97C;
extern s128 D_0063DC50;
extern s32 D_0063DE70;

s32 func_0033F1C8(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    s128 *var_6;
    s32 temp_16;
    void *var_7;

    if (D_0063DE70 == 0) {
        func_00548908(&D_0063DC50);
        D_0063DE70 = 1;
    }
    if (func_0033EF98(arg0) >= 0.0f) {
        if (func_004099C8(arg1, arg0 + 0xA0, &D_0063DC50) >= 3) {
            D_0063DC50 = M2C_FIELD(arg0, s128 *, 0xA0);
            if (arg3 != NULL) {
                var_6 = &D_0063DC50;
                var_7 = arg3;
                do {
                    M2C_FIELD(var_7, s128 *, 0) = (s128) M2C_FIELD(var_6, s128 *, 0);
                    M2C_FIELD(var_7, s128 *, 0x10) = (s128) M2C_FIELD(var_6, s128 *, 0x10);
                    var_6 += 0x20;
                    var_7 += 0x20;
                } while (var_6 != (&D_0063DC50 + 0x220));
            }
            if (arg2 != 0) {
                temp_16 = D_0055F97C + 0x10;
                func_0033ECC0(arg0, arg2, temp_16, &D_0063DC50, func_00406F48(D_0055F97C) - 1.0f);
            }
            return 1;
        }
        /* Duplicate return node #11. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
