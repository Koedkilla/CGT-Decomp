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
M2C_UNK func_0035F098();                         /* extern */
M2C_UNK func_0035F270();                    /* extern */
M2C_UNK func_0035F620();                         /* extern */
s32 *func_004BD800();                   /* extern */
M2C_UNK func_004C6520(); /* extern */
extern M2C_UNK D_00600190;

s32 func_002E0488(void *arg0, s32 arg1) {
    s32 *temp_2;
    s32 *temp_2_2;
    s32 temp_17;
    s32 temp_17_2;
    s32 temp_20;
    s32 temp_4;
    s32 var_16;
    s32 var_16_2;
    s32 var_16_3;
    s32 var_18;
    s32 var_18_2;

    func_004C6520(arg1, &D_00600190, m2c_sp, arg0 + 0x12C);
    temp_17 = M2C_FIELD(arg0, s32 *, 0x12C);
    if (temp_17 == 0) {
        M2C_FIELD(arg0, s32 *, 0x12C) = 1;
        var_18 = 0;
        temp_2 = func_004BD800(0x48, 0x6E);
        temp_17_2 = temp_2 + 0x10;
        *temp_2 = 1;
        var_16 = temp_17_2;
        do {
            var_18 -= 1;
            func_0035F098(var_16);
            var_16 += 0x38;
        } while (var_18 != -1);
        M2C_FIELD(arg0, s32 *, 0x130) = temp_17_2;
        func_0035F620(temp_17_2);
    } else {
        var_18_2 = temp_17 - 1;
        temp_2_2 = func_004BD800((temp_17 * 0x38) + 0x10, 0x6E);
        temp_20 = temp_2_2 + 0x10;
        *temp_2_2 = temp_17;
        var_16_2 = temp_20;
        if (temp_17 != 0) {
            do {
                var_18_2 -= 1;
                func_0035F098(var_16_2);
                var_16_2 += 0x38;
            } while (var_18_2 != -1);
        }
        var_16_3 = 0;
        M2C_FIELD(arg0, s32 *, 0x130) = temp_20;
        if (M2C_FIELD(arg0, s32 *, 0x12C) > 0) {
loop_8:
            temp_4 = var_16_3 * 0x38;
            var_16_3 += 1;
            func_0035F270(M2C_FIELD(arg0, s32 *, 0x130) + temp_4, arg1);
            if (var_16_3 < M2C_FIELD(arg0, s32 *, 0x12C)) {
                goto loop_8;
            }
        }
    }
    return 1;
}
