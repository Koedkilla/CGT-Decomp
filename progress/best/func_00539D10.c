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
M2C_UNK func_00379968(); /* extern */
u32 func_004BD800();                        /* extern */
M2C_UNK func_004BD8B8();                 /* extern */
M2C_UNK func_004C6520();       /* extern */
s32 func_004C76FC();            /* extern */
extern s32 D_0057A6E0;
extern M2C_UNK D_005F0050;
extern M2C_UNK D_005F0060;

s32 func_00539D10(void *arg0, M2C_UNK *arg1, s32 arg2, s32 arg3, s32 arg4, u32 arg5) {
    s32 sp20;
    s32 var_20;
    s32 var_3;
    s32 var_5;
    s32 var_6;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_4;
    u32 temp_3_2;
    u32 temp_hi;
    void *temp_2_3;
    void *temp_3;
    void *var_4;

    M2C_FIELD(arg0, u32 *, 0x1C) = arg5;
    sp20 = arg2;
    if (D_0057A6E0 != 0) {
        if (arg4 != 0) {
            func_00379968(arg4, 0, m2c_sp, 0x1E);
            var_20 = 0;
            if ((func_004C76FC(m2c_sp, arg1) == 0) || (func_004C76FC(&D_005F0050, m2c_sp) == 0)) {
                var_20 = 1;
            }
            if (var_20 != 0) {
                func_004C6520(arg4, &D_005F0060, &sp20);
            }
        }
        var_4 = M2C_FIELD(arg0, void **, 0x10);
        if (var_4 != NULL) {
            if (M2C_FIELD(arg0, u32 *, 0x1C) != 0) {
                var_5 = M2C_FIELD(arg0, s32 *, 0) - 1;
                temp_3 = var_4 - M2C_FIELD(var_4, u8 *, -1);
                if (var_5 != 0xFFFFFFFF) {
                    do {
                        var_5 -= 1;
                        var_4 += 0x14;
                    } while (var_5 != 0xFFFFFFFF);
                    M2C_FIELD(arg0, void **, 0x10) = var_4;
                }
                if (temp_3 == NULL) {
                    M2C_FIELD(arg0, void **, 0x10) = NULL;
                } else {
                    func_004BD8B8(temp_3, var_5);
                    M2C_FIELD(arg0, void **, 0x10) = NULL;
                }
            } else {
                func_004BD8B8(var_4);
                M2C_FIELD(arg0, void **, 0x10) = NULL;
            }
            M2C_FIELD(arg0, s32 *, 0x14) = 0;
            M2C_FIELD(arg0, s32 *, 0) = 0;
            M2C_FIELD(arg0, s32 *, 4) = 0;
            M2C_FIELD(arg0, s32 *, 8) = 0;
            M2C_FIELD(arg0, s32 *, 0x18) = 0;
            M2C_FIELD(arg0, s32 *, 0x20) = 0;
            M2C_FIELD(arg0, s32 *, 0xC) = 0;
            M2C_FIELD(arg0, u32 *, 0x1C) = 0U;
        }
        M2C_FIELD(arg0, s32 *, 0xC) = arg3;
        M2C_FIELD(arg0, s32 *, 4) = 0;
        M2C_FIELD(arg0, s32 *, 0) = sp20;
        M2C_FIELD(arg0, s32 *, 8) = 0;
        if (sp20 > 0) {
            temp_2 = M2C_FIELD(arg0, u32 *, 0x1C);
            if (temp_2 != 0) {
                temp_2_2 = func_004BD800((sp20 * 0x14) + temp_2, arg3);
                temp_3_2 = M2C_FIELD(arg0, u32 *, 0x1C);
                temp_hi = temp_2_2 % temp_3_2;
                temp_2_3 = temp_2_2 + (temp_3_2 - temp_hi);
                M2C_FIELD(temp_2_3, s8 *, -1) = (s8) ((temp_hi != 0) ? temp_hi : temp_3_2);
                M2C_FIELD(arg0, void **, 0x10) = temp_2_3;
                if (sp20 != 0) {
                    var_6 = (sp20 - 1) - 1;
                    do {
                        var_6 -= 1;
                    } while (var_6 != 0xFFFFFFFF);
                }
            } else {
                temp_2_4 = func_004BD800(sp20 * 0x14, arg3);
                if (sp20 != 0) {
                    var_3 = (sp20 - 1) - 1;
                    do {
                        var_3 -= 1;
                    } while (var_3 != -1);
                }
                M2C_FIELD(arg0, void **, 0x10) = (void *) temp_2_4;
            }
            return M2C_FIELD(arg0, void **, 0x10) != NULL;
        }
        goto block_31;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = arg3;
block_31:
    return 1;
}
