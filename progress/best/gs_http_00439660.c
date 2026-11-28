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
M2C_UNK func_003543E8(); /* extern */
M2C_UNK func_00453158(); /* extern */
M2C_UNK func_00453358();                  /* extern */
s32 func_00453878();               /* extern */
s32 func_004C755C();                   /* extern */
extern M2C_UNK D_006100E8;
extern M2C_UNK D_00610128;
extern M2C_UNK D_00610288;
extern M2C_UNK D_00610298;
extern M2C_UNK D_006102D0;
extern M2C_UNK D_006102E0;

s32 func_00439660(void *arg0, void *arg1) {
    s32 temp_17;
    s32 temp_17_2;
    s32 temp_2;
    s32 temp_3;
    s32 var_2;
    s32 var_3;
    s8 *temp_3_3;
    s8 *var_18;
    s8 var_16;
    void *temp_3_2;

    if (M2C_FIELD(arg0, s32 *, 4) < 0) {
        func_003543E8(&D_006100E8, 0x2E5, &D_00610288);
    }
    temp_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0xC);
    var_2 = 1;
    if (temp_3 != 0) {
        if (M2C_FIELD(arg0, s32 *, 4) >= temp_3) {
            func_003543E8(&D_006100E8, 0x2EC, &D_00610298);
        }
        temp_3_2 = M2C_FIELD(arg0, void **, 0);
        if ((M2C_FIELD(M2C_FIELD(arg1, void **, 0x100), s32 *, 0xC) == 0) && (M2C_FIELD(temp_3_2, s32 *, 0x10) != 0)) {
            temp_3_3 = M2C_FIELD(temp_3_2, s8 **, 8);
            var_16 = *temp_3_3;
            var_18 = temp_3_3;
            if (var_16 != 0) {
                do {
                    if (func_004C755C(&D_00610128, var_16) != 0) {
                        func_00453358(arg1 + 0x4C, var_16);
                    } else if (var_16 == 0x20) {
                        func_00453358(arg1 + 0x4C, 0x2B);
                    } else {
                        temp_17_2 = (s8) ((var_16 > -1) ? var_16 : (var_16 + 0xF)) >> 4;
                        var_3 = temp_17_2 * 0x10;
                        if (temp_17_2 >= 0x10) {
                            func_003543E8(&D_006100E8, 0x30B, &D_006102D0);
                            var_3 = temp_17_2 * 0x10;
                        }
                        func_00453158(arg1 + 0x4C, m2c_sp, 3, *(temp_17_2 + &D_006102E0), *((var_16 - var_3) + &D_006102E0));
                    }
                    var_18 += 1;
                    var_16 = *var_18;
                } while (var_16 != 0);
            }
            return 1;
        }
        temp_17 = M2C_FIELD(temp_3_2, s32 *, 0xC) - M2C_FIELD(arg0, s32 *, 4);
        temp_2 = func_00453878(arg1, M2C_FIELD(temp_3_2, s8 **, 8), temp_17);
        if (temp_2 != -1) {
            M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + temp_2);
            return ((temp_2 ^ temp_17) == 0) ? 1 : 2;
        }
        var_2 = 0;
        /* Duplicate return node #21. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
