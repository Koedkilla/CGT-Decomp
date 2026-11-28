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

static s32 m2c_sp[64];
s32 func_00158BF0();                       /* extern */
M2C_UNK func_0032D270();                /* extern */
M2C_UNK func_004C5050();                /* extern */
s32 func_004C63D8();                         /* extern */
extern void *D_00551FD4;
extern s32 D_0055F98C;
extern s32 D_0055F9B0;
extern M2C_UNK D_00627950;

s32 func_00150320(s32 arg1) {
    s32 var_17;
    s32 var_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;

    var_17 = 0;
    if (D_00551FD4 != NULL) {
        func_004C5050(D_0055F98C, 0x64);
        if (func_004C63D8(0x75) != 1) {
            temp_3 = M2C_FIELD(D_00551FD4, void **, 0x3C);
            var_17 = M2C_FIELD(temp_3, s32 (**)(void *, s32, s32, void *, void *, s32), 0x14)(D_00551FD4 + M2C_FIELD(temp_3, s16 *, 0x10), arg1, func_00158BF0(&D_00627950), m2c_sp, D_00551FD4, 0);
            var_2 = var_17;
            if (var_17 == 1) {
                temp_2 = M2C_FIELD(D_00551FD4, void **, 0x3C);
                M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *), 0x54)(D_00551FD4 + M2C_FIELD(temp_2, s16 *, 0x50), D_00551FD4);
                M2C_FIELD(D_00551FD4, s32 *, 4) = 0;
                func_0032D270(D_0055F9B0, 0);
                M2C_FIELD(D_00551FD4, s32 *, 0x28) = 3;
                M2C_FIELD(D_00551FD4, s32 *, 8) = 0;
                M2C_FIELD(D_00551FD4, s32 *, 0xC) = 0;
                temp_2_2 = M2C_FIELD(D_00551FD4, void **, 0x3C);
                M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, void *), 0x2C)(D_00551FD4 + M2C_FIELD(temp_2_2, s16 *, 0x28), D_00551FD4);
                goto block_7;
            }
            /* Duplicate return node #8. Try simplifying control flow for better match */
            return var_2;
        }
        return 0;
    }
block_7:
    var_2 = var_17;
    return var_2;
}
