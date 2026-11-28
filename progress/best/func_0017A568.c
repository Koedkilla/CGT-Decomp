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
s32 func_00168CF8();                    /* extern */
M2C_UNK func_0017A780();            /* extern */
M2C_UNK func_0017AB90();            /* extern */
M2C_UNK func_0017B998();  /* extern */
M2C_UNK func_0017BA58();   /* extern */

s32 func_0017A568(void *arg0, s32 arg1, s8 *arg2, s32 arg3, s32 arg4) {
    s32 sp4;
    s32 temp_17;
    s32 temp_21;
    s32 temp_22;
    s32 temp_23;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_3;
    s32 temp_3_3;
    s32 temp_5;
    s32 var_17;
    s32 var_19;
    s32 var_2;
    s8 *var_18;
    u32 temp_3_2;
    void *var_16;

    var_18 = arg2;
    var_19 = 0;
    sp4 = arg3;
    var_16 = M2C_FIELD(arg0, s32 *, 0xB80) + (arg1 * 0x24);
    temp_21 = (M2C_FIELD(arg0, s32 *, 0xD04) != 0) ? arg4 : 0;
    if (arg3 > 0) {
        do {
            temp_5 = arg1 + var_19;
            temp_17 = var_16 + 0x10;
            temp_22 = var_16 + 0x14;
            temp_23 = var_16 + 0x18;
            if (*var_18 < 0) {
                func_0017AB90(arg0, temp_5, temp_21);
                temp_3 = M2C_FIELD(var_16, s32 *, 4) & 0xAF;
                M2C_FIELD(var_16, s32 *, 4) = (s32) ((((temp_21 == 0) ? temp_3 : (temp_3 | 0x50)) & 0xF8) | 2);
                M2C_FIELD(var_16, u32 *, 0) = (u32) (u8) *var_18;
                func_0017B998(arg0, func_00168CF8(m2c_sp, var_18), temp_17, temp_22, temp_23);
                temp_3_2 = M2C_FIELD(var_16, u32 *, 0);
                var_17 = 1;
                if (temp_3_2 >= 0xE0U) {
                    var_17 = 2;
                    if (temp_3_2 >= 0xF0U) {
                        var_17 = (temp_3_2 > 0xF7U) ? 0 : 3;
                    }
                }
                do {
                    var_19 += 1;
                    func_0017AB90(arg0, arg1 + var_19, temp_21);
                    var_16 += 0x24;
                    var_18 += 1;
                    temp_2 = M2C_FIELD(var_16, s32 *, 4) & 0xAF;
                    temp_3_3 = (temp_21 == 0) ? temp_2 : (temp_2 | 0x50);
                    temp_2_2 = temp_3_3 & 0xF8;
                    M2C_FIELD(var_16, s32 *, 4) = temp_3_3;
                    if (var_17 == 1) {
                        var_2 = temp_2_2 | 4;
                    } else {
                        var_2 = temp_2_2 | 2;
                    }
                    M2C_FIELD(var_16, s32 *, 4) = var_2;
                    var_17 -= 1;
                    M2C_FIELD(var_16, s32 *, 0) = (s32) (u8) *var_18;
                } while (var_17 != 0);
                M2C_FIELD(var_16, s32 *, 0x14) = 0;
                M2C_FIELD(var_16, s32 *, 0x10) = 0;
                M2C_FIELD(var_16, s32 *, 0xC) = 0;
                M2C_FIELD(var_16, s32 *, 8) = 0;
                M2C_FIELD(var_16, s32 *, 0x18) = 0;
            } else {
                func_0017AB90(arg0, temp_5, temp_21);
                temp_2_3 = M2C_FIELD(var_16, s32 *, 4) & 0xAF;
                M2C_FIELD(var_16, s32 *, 4) = (s32) ((((temp_21 == 0) ? temp_2_3 : (temp_2_3 | 0x50)) & 0xF8) | 1);
                M2C_FIELD(var_16, u32 *, 0) = (u32) (u8) *var_18;
                func_0017BA58(arg0, (u8) *var_18, temp_17, temp_22, temp_23);
            }
            var_19 += 1;
            var_16 += 0x24;
            var_18 += 1;
        } while (var_19 < sp4);
    }
    func_0017A780(arg0, arg1, var_19);
    return var_19;
}
