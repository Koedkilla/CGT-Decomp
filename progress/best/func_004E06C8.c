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

M2C_UNK func_004C71CC();            /* extern */
M2C_UNK func_004C8D88();          /* extern */
M2C_UNK func_004D5320();                         /* extern */
s32 func_004D8BC0(); /* extern */
s32 func_004D8DC0();              /* extern */
extern s32 D_0057D648;
extern void *D_0057D650;
extern s32 D_0057D658;
extern M2C_UNK D_0061A890;
extern M2C_UNK D_0061A8B8;
extern M2C_UNK D_0061A8E8;
extern M2C_UNK D_0061A928;
extern M2C_UNK D_007FBFC0;
extern M2C_UNK D_007FC180;
extern M2C_UNK func_004E12B8;

s32 func_004E06C8(s32 arg0, s8 arg1, s32 arg2, s32 *arg3) {
    M2C_UNK *var_4;
    s32 var_2;

    var_2 = 0x8000000A;
    if (D_0057D658 != -1) {
        if (arg2 == 0) {
            var_4 = &D_0061A890;
            goto block_6;
        }
        if ((arg3 == NULL) || (D_0057D648 < *arg3)) {
            var_4 = &D_0061A8B8;
block_6:
            func_004C8D88(var_4, -1);
            return 0x80000004;
        }
        if (func_004D8DC0(&D_007FBFC0, -1) != 0) {
            func_004C8D88(&D_0061A8E8);
            return 0x80000008;
        }
        func_004D5320(D_0057D658);
        M2C_FIELD(D_0057D650, s32 *, 0xC) = arg0;
        M2C_FIELD(D_0057D650, s8 *, 0x12) = arg1;
        M2C_FIELD(D_0057D650, s32 *, 0x20) = (s32) *arg3;
        M2C_FIELD(&D_007FC180, s32 *, 0) = arg2;
        M2C_FIELD(&D_007FC180, s32 **, 4) = arg3;
        func_004C71CC(D_0057D650 + 0x30, arg2, M2C_FIELD(D_0057D650, s32 *, 0x20));
        var_2 = func_004D8BC0(&D_007FBFC0, 9, 1, D_0057D650, ((s32) (*arg3 + 0x3F) >> 4) * 0x10, D_0057D650, 0x30, &func_004E12B8, &D_007FC180);
        if (var_2 != 0) {
            *arg3 = 0;
            func_004C8D88(&D_0061A928);
            var_2 = 0x80000000;
        }
        /* Duplicate return node #11. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
