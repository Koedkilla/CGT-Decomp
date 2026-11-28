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

M2C_UNK func_00109C98();                 /* extern */
M2C_UNK func_00109D08();                            /* extern */
M2C_UNK func_00110FC8();                    /* extern */
M2C_UNK func_001111B8();                            /* extern */
M2C_UNK func_001A8090();       /* extern */

extern M2C_UNK func_003765B8;

s32 func_00113268(void *arg0, void *arg1) {
    s32 *temp_19;
    s32 *temp_5;
    s32 *temp_6;
    s32 *var_4;
    s32 *var_6;
    s32 *var_7;
    s32 temp_2;
    s32 temp_3;
    s32 var_16;
    s32 var_16_2;
    s32 var_18;
    s32 var_21;
    s32 var_2;
    s32 var_3_2;
    void *temp_20;
    void *var_3;

    var_6 = arg1 + 0x5BD4;
    temp_19 = arg1 + 0x5C38;
    var_7 = temp_19;
    var_21 = -1;
    var_4 = arg1 + 0x5BEC;
    var_3 = arg0;
    var_16 = 5;
    do {
        var_16 -= 1;
        *var_4 = M2C_FIELD(var_3, s32 *, 8);
        var_4 += 4;
        temp_2 = M2C_FIELD(var_3, s32 *, 0xC);
        var_3 += 0x18;
        *var_6 = temp_2;
        *var_7 = -1;
        var_6 += 4;
        var_7 += 4;
    } while (var_16 >= 0);
    temp_3 = M2C_FIELD(arg0, s32 *, 0);
    var_18 = 0;
    M2C_FIELD(arg1, s32 *, 0x5BD0) = temp_3;
    var_16_2 = temp_3;
    temp_20 = arg0 + 0xAC;
loop_11:
    var_2 = var_16_2 < 6;
loop_12:
    if (var_2 != 0) {
        var_3_2 = var_16_2 * 4;
        if (var_21 == -1) {
            if (var_16_2 == 3) {
                var_21 = 1;
            } else {
                var_21 = ((var_16_2 ^ 2) == 0) ? 0 : var_21;
                var_3_2 = var_16_2 * 4;
            }
        }
        temp_6 = var_3_2 + temp_19;
        *temp_6 = var_18;
        M2C_FIELD((arg0 + var_3_2), s32 *, 0xC4) = var_18;
        temp_5 = temp_20 + (var_18 * 4);
        var_18 += 1;
        *temp_5 = *(var_3_2 + (&func_003765B8 + 0x38));
        func_001A8090(&func_003765B8 + 0x68, *temp_6, temp_6);
        var_16_2 = M2C_FIELD(((var_16_2 * 0x18) + arg0), s32 *, 8);
        if (var_16_2 != M2C_FIELD(arg0, s32 *, 0)) {
            var_2 = var_16_2 < 6;
            if (var_18 >= 6) {
                func_001A8090(&func_003765B8 + 0x78);
                goto loop_11;
            }
            goto loop_12;
        }
    }
    M2C_FIELD(arg0, s32 *, 0xA8) = var_18;
    if (M2C_FIELD(temp_19, s32 *, 0xC) == -1) {
        M2C_FIELD(temp_19, s32 *, 0xC) = (s32) M2C_FIELD(temp_19, s32 *, 8);
    }
    if (M2C_FIELD(temp_19, s32 *, 8) == -1) {
        M2C_FIELD(temp_19, s32 *, 8) = (s32) M2C_FIELD(temp_19, s32 *, 0xC);
    }
    func_001A8090(((M2C_UNK *)0x00376640), var_18);
    func_00109D08();
    func_00109C98(temp_20, M2C_FIELD(arg0, s32 *, 0xA8));
    func_001111B8();
    func_00110FC8(M2C_FIELD(arg0, s32 *, 0x9C), M2C_FIELD(arg0, s32 *, 0x98));
    return var_21;
}
