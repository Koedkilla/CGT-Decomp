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

M2C_UNK func_004D6148();                     /* extern */
M2C_UNK func_004D7B10(); /* extern */
M2C_UNK func_004D82E8();                    /* extern */
u32 func_004E33E8(); /* extern */
extern s32 D_00557D90;
extern s32 D_0057D678;
extern M2C_UNK D_0061ACC8;
extern M2C_UNK D_0061ACF8;
extern M2C_UNK D_0061AD40;
extern M2C_UNK D_007FC200;

s32 func_004E3258(s32 arg0, s32 arg1, s32 arg2, u32 *arg3) {
    s32 temp_17;
    s32 var_19;
    s32 var_6;
    u32 temp_16;
    u32 temp_2;
    u32 temp_2_2;
    u32 var_23;

    if (D_00557D90 > 0) {
        func_004D7B10(&D_0061ACC8, arg0);
    }
    var_23 = 0;
    if (D_0057D678 == 0) {
        return 0;
    }
    var_19 = 0;
    func_004D82E8(arg1, arg0 << 0xB);
    if (arg2 != 0) {
loop_8:
        var_6 = var_19 << 0xB;
loop_9:
        temp_2 = func_004E33E8(0, arg0 - var_19, arg1 + var_6, 2, &D_007FC200);
        temp_17 = temp_2 & 0xFFFF;
        temp_16 = temp_2 >> 0x10;
        var_19 += temp_17;
        if (temp_16 != 0) {
            var_23 = temp_16;
            if (D_00557D90 > 0) {
                func_004D7B10(&D_0061ACF8, var_19, temp_17, arg0, temp_16);
            }
        } else if (temp_17 == 0) {
            func_004D6148(0x258);
        }
        if (var_19 != arg0) {
            var_6 = var_19 << 0xB;
            if (temp_16 != 0) {
                if (temp_17 != 0) {
                    goto loop_8;
                }
            } else {
                goto loop_9;
            }
        }
        if (D_00557D90 > 0) {
            func_004D7B10(&D_0061AD40);
        }
        *arg3 = var_23;
    } else {
        temp_2_2 = func_004E33E8(0, arg0, arg1, 2, &D_007FC200);
        var_19 = temp_2_2 & 0xFFFF;
        *arg3 = temp_2_2 >> 0x10;
    }
    return var_19;
}
