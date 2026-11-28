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
M2C_UNK func_0028E130();                            /* extern */
s32 func_0028E5D8();                 /* extern */
s32 func_0028E6B0(); /* extern */
s64 *func_0028E7F8();      /* extern */
M2C_UNK func_0028E880();   /* extern */
M2C_UNK *func_0028E900();  /* extern */
M2C_UNK func_0028E990();                            /* extern */

s32 func_0028E998(void *arg0, s32 arg1, M2C_UNK *arg2, M2C_UNK **arg3) {
    M2C_UNK sp2F0;
    s32 sp5E0;
    M2C_UNK **sp5E4;
    s32 sp5E8;
    s32 sp5EC;
    s32 sp5F0;
    s32 sp5F4;
    s32 sp5F8;
    M2C_UNK *temp_18;
    M2C_UNK *temp_2;
    M2C_UNK *var_17;
    M2C_UNK *var_18;
    M2C_UNK *var_20;
    M2C_UNK *var_2_2;
    M2C_UNK *var_2_3;
    M2C_UNK *var_3_2;
    M2C_UNK *var_3_3;
    s32 *temp_3;
    s32 temp_23;
    s32 var_16;
    s32 var_16_2;
    s32 var_16_3;
    s32 var_21;
    s32 var_22;
    s32 var_2;
    s32 var_3;

    var_21 = 0;
    var_20 = m2c_sp;
    var_16 = arg1;
    sp5E4 = arg3;
    temp_23 = M2C_FIELD(arg0, s32 *, 8);
    sp5E8 = var_16;
    var_22 = M2C_FIELD(arg0, s32 *, 0xC) != 0;
    var_17 = *arg3;
    sp5F4 = 0;
    sp5F8 = 0;
    sp5E0 = 0;
loop_20:
    temp_18 = var_17;
    var_17 = func_0028E900(var_16, temp_18, var_20);
    var_20 = temp_18;
    if (var_17 != NULL) {
        temp_3 = M2C_FIELD(var_17, s32 **, 4);
        if (temp_3 != NULL) {
            var_3 = *temp_3 == 0xFFFFFFFE;
        } else {
            var_3 = 0;
        }
        if (var_22 != 0) {
            var_22 = 0;
            var_21 = func_0028E6B0(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(var_17, s32 **, 4), temp_23, 1, &sp5E0);
            M2C_FIELD(arg0, s32 *, 0xC) = 0;
        } else {
            if (var_3 != 0) {
                var_2 = func_0028E6B0(var_16, M2C_FIELD(var_17, s32 **, 4), temp_23, 0, &sp5E0);
            } else {
                var_2 = func_0028E5D8(var_16, M2C_FIELD(var_17, s32 **, 4), temp_23);
            }
            var_21 = var_2;
        }
        if (var_21 != 0) {
            if (sp5E0 != 0) {
                if (sp5F8 == 0) {
                    var_3_2 = &sp2F0;
                    var_2_2 = var_17;
                    do {
                        M2C_FIELD(var_3_2, s64 *, 0) = (s64) M2C_FIELD(var_2_2, s64 *, 0);
                        M2C_FIELD(var_3_2, s64 *, 8) = (s64) M2C_FIELD(var_2_2, s64 *, 8);
                        M2C_FIELD(var_3_2, s64 *, 0x10) = (s64) M2C_FIELD(var_2_2, s64 *, 0x10);
                        M2C_FIELD(var_3_2, s64 *, 0x18) = (s64) M2C_FIELD(var_2_2, s64 *, 0x18);
                        var_2_2 += 0x20;
                        var_3_2 += 0x20;
                    } while (var_2_2 != (var_17 + 0x2E0));
                    sp5F0 = var_16;
                    sp5EC = var_21;
                    sp5F8 = 1;
                    sp5F4 = 1;
                    M2C_FIELD(var_3_2, s64 *, 0) = (s64) M2C_FIELD(var_2_2, s64 *, 0);
                    M2C_FIELD(var_3_2, s64 *, 8) = (s64) M2C_FIELD(var_2_2, s64 *, 8);
                }
                goto block_19;
            }
            sp5F4 = 0;
        } else {
block_19:
            var_16 = ((s64) (*func_0028E7F8(M2C_FIELD(var_17, u16 *, 0x29A), var_17, temp_18) << 0x20) >> 0x20) - 1;
            goto loop_20;
        }
    }
    if (sp5F8 != 0) {
        var_17 = &sp2F0;
        var_21 = sp5EC;
        var_16 = sp5F0;
        if (sp5F4 != 0) {
            func_0028E990();
        }
    }
    if (var_21 == 0) {
        func_0028E130();
    }
    M2C_FIELD(arg0, s32 *, 0) = var_21;
    if (var_16 == sp5E8) {
        var_17 = arg2;
    } else {
        var_3_3 = var_17;
        var_16_2 = sp5E8;
        var_2_3 = arg2;
        do {
            M2C_FIELD(var_3_3, s64 *, 0) = (s64) M2C_FIELD(var_2_3, s64 *, 0);
            M2C_FIELD(var_3_3, s64 *, 8) = (s64) M2C_FIELD(var_2_3, s64 *, 8);
            M2C_FIELD(var_3_3, s64 *, 0x10) = (s64) M2C_FIELD(var_2_3, s64 *, 0x10);
            M2C_FIELD(var_3_3, s64 *, 0x18) = (s64) M2C_FIELD(var_2_3, s64 *, 0x18);
            var_2_3 += 0x20;
            var_3_3 += 0x20;
        } while (var_2_3 != (arg2 + 0x2E0));
        M2C_FIELD(var_3_3, s64 *, 0) = (s64) M2C_FIELD(var_2_3, s64 *, 0);
        M2C_FIELD(var_3_3, s64 *, 8) = (s64) M2C_FIELD(var_2_3, s64 *, 8);
        if (sp5E8 != var_16) {
            var_18 = var_17;
            do {
                temp_2 = func_0028E900(var_16_2, var_18, var_20);
                var_20 = var_18;
                var_17 = temp_2;
                var_16_3 = 0;
loop_33:
                if ((var_16_3 != M2C_FIELD(var_17, u16 *, 0x29A)) && (*(var_17 + 0x29C + var_16_3) != 0)) {
                    func_0028E880(var_16_3, var_17, arg2);
                }
                var_16_3 += 1;
                if (var_16_3 < 0x4F) {
                    goto loop_33;
                }
                var_16_2 = ((s64) (*func_0028E7F8(M2C_FIELD(var_17, u16 *, 0x29A), var_17, var_18) << 0x20) >> 0x20) - 1;
                var_18 = var_17;
            } while (var_16_2 != var_16);
        }
    }
    *sp5E4 = var_17;
    return var_21;
}
