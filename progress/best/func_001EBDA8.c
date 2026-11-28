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

s32 func_002426B8();             /* extern */
s32 func_00242928();                          /* extern */

s32 func_001EBDA8(void *arg0) {
    s32 temp_3_3;
    s32 var_2;
    s32 var_3;
    s32 var_3_2;
    s32 var_6;
    u64 temp_2_3;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_5;

    var_2 = 0;
    if (!(M2C_FIELD(arg0, s32 *, 0x978) & 0x3C97F501)) {
        temp_3 = M2C_FIELD(arg0, void **, 0x4C);
        temp_2 = M2C_FIELD(temp_3, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3, s16 *, 0xF0));
        var_3 = 0;
        if (temp_2 != NULL) {
            var_3 = 0;
            if (*M2C_FIELD(temp_2, s32 **, 0x20) == 5) {
                var_3 = 0;
                if (M2C_FIELD(temp_2, s32 *, 0x5C) == 2) {
                    var_3 = 0;
                    if (func_00242928(temp_2) != 0) {
                        var_3 = 0;
                        if (func_002426B8(temp_2) != 0) {
                            var_3 = 1;
                            if (M2C_FIELD(temp_2, u16 *, 0x8C) == 0) {
                                var_3 = 0;
                            }
                        }
                    }
                }
            }
        }
        var_2 = 0;
        if (var_3 == 0) {
            var_2 = 0;
            if (M2C_FIELD(arg0, s32 *, 0x1160) == 0) {
                temp_3_2 = M2C_FIELD(arg0, void **, 0x4C);
                temp_2_2 = M2C_FIELD(temp_3_2, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0xF0));
                if (temp_2_2 != NULL) {
                    temp_5 = M2C_FIELD(temp_2_2, void **, 0x20);
                    var_6 = 0;
                    if (M2C_FIELD(temp_5, s32 *, 0) == 5) {
                        temp_3_3 = M2C_FIELD(temp_5, s32 *, 0xEC);
                        if ((temp_3_3 == 6) || (temp_3_3 == 0x1B)) {
                            var_6 = 1;
                        }
                    }
                    var_3_2 = 0;
                    if (var_6 == 1) {
                        var_3_2 = 1;
                        if (func_002426B8(temp_2_2, temp_5, var_6) == 0) {
                            goto block_18;
                        }
                    }
                } else {
block_18:
                    var_3_2 = 0;
                }
                var_2 = 0;
                if ((var_3_2 == 0) && ((temp_2_3 = M2C_FIELD(arg0, u64 *, 0x1378), (((temp_2_3 >> 0x32) & 0xFF & 1) == 0)) || (var_2 = 0, ((((s32) M2C_FIELD(arg0, s32 *, 0x10A0) >> 4) & 1) != 0)))) {
                    var_2 = (temp_2_3 & (0x8000 << 0x2F)) ? 0 : 1;
                }
            }
        }
    }
    return var_2;
}
