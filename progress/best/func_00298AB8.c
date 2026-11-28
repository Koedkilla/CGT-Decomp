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
M2C_UNK func_00296AC0();                    /* extern */
M2C_UNK func_00296AD8();                         /* extern */
M2C_UNK *func_002997C8();                        /* extern */
M2C_UNK func_00299800();                   /* extern */
M2C_UNK func_002A05C0();   /* extern */
s32 func_002A31C0();             /* extern */
s32 func_002A3430();                             /* extern */
s32 func_002C6A20();                                /* extern */
s32 func_002C6B50();                        /* extern */
M2C_UNK func_004C7374();     /* extern */

s32 func_00298AB8(s32 arg0, u64 arg1, M2C_UNK *arg2) {
    M2C_UNK *var_16;
    M2C_UNK *var_22;
    s32 temp_2;
    s32 temp_2_2;
    s32 var_19;
    s32 var_2;
    s64 temp_17;

    temp_2 = func_002C6A20();
    var_2 = -1;
    if (temp_2 != 0) {
        temp_2_2 = func_002A3430(arg0);
        if (temp_2_2 == 0) {
            var_19 = 9;
        } else {
            func_00296AC0(temp_2_2, temp_2);
            temp_17 = (s64) (((arg1 >> 0x10) & 0x1FFF) << 0x20) >> 0x20;
            var_22 = NULL;
            if ((u32) temp_17 >= 0x81U) {
                var_22 = func_002997C8(temp_17);
                var_16 = var_22;
                if (var_22 == NULL) {
                    var_19 = 0xC;
                } else {
                    goto block_7;
                }
            } else {
                var_16 = m2c_sp;
block_7:
                if (arg1 & (0x8000 << 0x10)) {
                    if (temp_17 != 0) {
                        func_002A05C0(arg2, var_16, temp_17);
                    } else {
                        goto block_14;
                    }
                } else if ((arg1 & 0x40000000) && (temp_17 != 0)) {
                    func_004C7374(var_16, 0, temp_17);
                } else if (arg1 & 0x20000000) {
block_14:
                    *var_16 = arg2;
                }
                var_19 = func_002A31C0(temp_2_2, arg1, var_16);
                if ((var_19 == 0) && (arg1 & 0x40000000) && (temp_17 != 0)) {
                    func_002A05C0(var_16, arg2, temp_17);
                }
                if (var_22 != NULL) {
                    func_00299800(var_22);
                }
            }
        }
        func_00296AD8(temp_2);
        var_2 = func_002C6B50(temp_2, var_19);
    }
    return var_2;
}
