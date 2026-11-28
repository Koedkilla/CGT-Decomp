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
s8 func_00378CC0();                       /* extern */
s32 func_00378D18();           /* extern */
M2C_UNK func_004C7848();   /* extern */
extern M2C_UNK D_00606B68;

s8 *func_00378B68(void *arg0, s8 *arg1, s32 arg2, s16 arg3, M2C_UNK *arg4) {
    s16 var_18;
    s32 var_23;
    s32 var_2_2;
    s8 *var_16;
    s8 *var_17;
    s8 *var_2;
    s8 temp_5;

    var_16 = arg1;
    var_18 = 0;
    func_004C7848(m2c_sp, arg4, arg3 << 0x10);
    var_23 = 0;
    var_17 = arg2 - 1;
loop_10:
    var_2 = arg2 + var_18;
    if (func_00378D18(arg0, *var_16, m2c_sp) == 0) {
        temp_5 = *var_16;
        if (temp_5 != 0) {
            if (M2C_FIELD(arg0, u16 *, 0x210) & 2) {
                var_2_2 = var_18 < arg3;
                if (temp_5 == 0x22) {
                    if (var_23 != 0) {
                        func_004C7848(m2c_sp, arg4);
                        var_23 = 0;
                    } else {
                        func_004C7848(m2c_sp, &D_00606B68);
                        var_23 = 1;
                    }
                } else {
                    goto block_7;
                }
            } else {
                var_2_2 = var_18 < arg3;
block_7:
                if (var_2_2 != 0) {
                    var_17 += 1;
                    *var_17 = func_00378CC0(arg0, temp_5);
                    var_18 += 1;
                }
            }
            var_16 += 1;
            goto loop_10;
        }
        var_2 = arg2 + var_18;
    }
    *var_2 = 0;
loop_16:
    if (func_00378D18(arg0, *var_16, arg4) != 0) {
        if (*var_16 != 0) {
            var_16 += 1;
            goto loop_16;
        }
    }
    return var_16;
}
