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
s32 func_00314868();                /* extern */
M2C_UNK func_00315400();                      /* extern */
M2C_UNK func_00417548();                      /* extern */
s32 *func_004BD800();                   /* extern */
M2C_UNK func_004C6520();       /* extern */
s32 func_004C76FC();                /* extern */
extern s32 D_0055F90C;
extern M2C_UNK D_00601B48;
extern M2C_UNK D_00601B50;
extern M2C_UNK D_00601B60;
extern M2C_UNK D_00601B68;
extern M2C_UNK D_00601B70;

s32 func_00314600(void *arg0, s32 arg1, u32 arg2) {
    s32 sp40;
    s32 *temp_2;
    s32 temp_16;
    s32 temp_2_2;
    s32 var_17;
    s32 var_19;
    s32 var_3;
    void *temp_21;
    void *var_16;

    if (arg2 < 0x22U) {
        return 1;
    }
    func_004C6520(arg1, &D_00601B48, m2c_sp);
    if (func_004C76FC(m2c_sp, &D_00601B50) == 0) {
        sp40 = 0x10;
        if (arg2 >= 0x5BU) {
            func_004C6520(arg1, &D_00601B60, &sp40);
        }
        temp_16 = sp40 + 1;
        var_17 = sp40;
        D_0055F90C = M2C_FIELD(arg0, s32 *, 0);
        temp_2 = func_004BD800((temp_16 * 0x230) + 0x10, 0x48);
        temp_21 = temp_2 + 0x10;
        *temp_2 = temp_16;
        var_16 = temp_21;
        if (var_17 != -1) {
            do {
                M2C_FIELD(var_16, s16 *, 0x40) = 0;
                var_3 = 0xE;
loop_7:
                if (var_3 != -1) {
                    var_3 -= 1;
                    goto loop_7;
                }
                var_19 = 2;
loop_11:
                if (var_19 != -1) {
                    var_19 -= 1;
                    goto loop_11;
                }
                M2C_FIELD(var_16, s32 *, 0x224) = 0;
                var_17 -= 1;
                M2C_FIELD(var_16, s32 *, 0x64) = (s32) D_0055F90C;
                M2C_FIELD(var_16, s32 *, 0x1FC) = 0;
                M2C_FIELD(var_16, s32 *, 0x1F8) = 0;
                M2C_FIELD(var_16, s32 *, 0x1F0) = 0;
                M2C_FIELD(var_16, s32 *, 0x1F4) = 0;
                M2C_FIELD(var_16, s32 *, 0x30) = 0;
                func_00417548(var_16 + 0x40);
                M2C_FIELD(var_16, f32 *, 0x60) = 0.5f;
                M2C_FIELD(var_16, f32 *, 0x220) = 1.0f;
                M2C_FIELD(var_16, s32 *, 0x5C) = 0;
                M2C_FIELD(var_16, s32 *, 0x6C) = 0;
                M2C_FIELD(var_16, s32 *, 0x68) = 0;
                var_16 += 0x230;
            } while (var_17 != var_19);
        }
        M2C_FIELD(arg0, void **, 8) = temp_21;
        func_004C6520(arg1, &D_00601B48, m2c_sp);
loop_19:
        if (func_004C76FC(m2c_sp, &D_00601B68) != 0) {
            if (func_004C76FC(m2c_sp, &D_00601B70) == 0) {
                func_00315400(M2C_FIELD(arg0, void **, 8) + (M2C_FIELD(arg0, s32 *, 0x14) * 0x230));
                return 1;
            }
            goto block_22;
        }
        temp_2_2 = M2C_FIELD(arg0, s32 *, 0x14);
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) (temp_2_2 + 1);
        if (func_00314868(M2C_FIELD(arg0, void **, 8) + (temp_2_2 * 0x230), arg1, arg2) != 0) {
            func_004C6520(arg1, &D_00601B48, m2c_sp);
            goto loop_19;
        }
block_22:
        /* Duplicate return node #23. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
