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

M2C_UNK func_00298D68();                         /* extern */
M2C_UNK func_003543E8(); /* extern */
M2C_UNK func_0042AEF8();                            /* extern */
s32 func_00444798();                       /* extern */
s32 func_0044AF68(); /* extern */
M2C_UNK func_0044B048();                         /* extern */
extern s32 D_00569224;
extern s32 D_00569228;
extern M2C_UNK D_00611A20;
extern M2C_UNK D_00611B40;
extern M2C_UNK D_00611B70;
extern s32 D_007A7770;
extern s32 D_007A7774;
extern s32 D_007A7778;
extern s32 D_007A777C;
extern s32 D_007A7780;
extern s32 D_007A7784;
extern s16 D_007A7788;
extern s32 D_007A778C;
extern s64 D_007A7790;
extern s32 D_007A7798;

s32 func_00444A88(s8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_10;
    s32 temp_22;
    s32 temp_2;
    s32 temp_2_2;
    s32 var_2;
    s32 var_4;
    s8 *var_16;

    var_16 = arg0;
    temp_22 = arg1 & 0xFFFF;
    if ((D_00569224 == 0) || (func_003543E8(&D_00611A20, 0x1B1, &D_00611B70), var_2 = 0, (D_00569224 == 0))) {
        if (var_16 != NULL) {
            var_16 = (*var_16 == 0) ? NULL : var_16;
        }
        D_007A7774 = arg3;
        temp_10 = temp_22 != 0;
        D_007A7778 = arg4;
        D_007A7770 = arg2;
        D_007A777C = arg5;
        D_007A7788 = 1;
        D_007A7780 = 0;
        D_007A7784 = temp_10;
        D_007A7790 = 0;
        temp_2 = func_0044AF68(0x28, 0, 0, &D_007A7788, &D_007A7790, &D_007A777C, temp_10, &D_007A7780);
        D_007A778C = temp_2;
        if (temp_2 != 0) {
            temp_2_2 = func_0044AF68(0x1C, 0, 0);
            D_007A7798 = temp_2_2;
            if (temp_2_2 == 0) {
                var_4 = D_007A778C;
                goto block_12;
            }
            if (D_007A7784 != 0) {
                if (func_00444798(var_16, temp_22) == 0) {
                    func_003543E8(&D_00611A20, 0x1E1, &D_00611B40);
                    if (D_00569228 != -1) {
                        func_00298D68(D_00569228);
                        D_00569228 = -1;
                    }
                    func_0042AEF8();
                    func_0044B048(D_007A778C);
                    var_4 = D_007A7798;
block_12:
                    func_0044B048(var_4);
                    goto block_13;
                }
                goto block_15;
            }
block_15:
            var_2 = 1;
            D_00569224 = 1;
            /* Duplicate return node #16. Try simplifying control flow for better match */
            return var_2;
        }
block_13:
        return 0;
    }
    return var_2;
}
