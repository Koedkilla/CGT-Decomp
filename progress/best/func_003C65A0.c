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

M2C_UNK func_003C14B8();    /* extern */
M2C_UNK func_003C60A8();                            /* extern */

void func_003C65A0(void *arg0) {
    s32 temp_3;
    s32 temp_4;
    s32 var_22;
    s32 var_3;
    s32 var_6;
    s32 var_6_2;
    s32 var_7;
    u32 temp_4_2;
    u32 temp_5;
    u32 var_17;
    u32 var_2;
    void *temp_16;
    void *temp_19;
    void *var_21;
    void *var_5;

    temp_16 = arg0 + 0x40;
    func_003C60A8();
    temp_19 = M2C_FIELD(temp_16, void **, 0xC);
    if (temp_19 != NULL) {
        temp_5 = M2C_FIELD(temp_19, u32 *, 0x1C);
        temp_4 = (temp_5 >> 0xF) & 1;
        var_6 = 0;
        if (temp_4 == 1) {
            var_6 = ((temp_5 >> 0x15) & 1) ? temp_4 : 0;
        }
        var_21 = NULL;
        if (var_6 == 0) {
            var_22 = 0;
            var_17 = 0;
            var_7 = 0;
            if (M2C_FIELD(temp_16, u8 *, 4) != 0) {
loop_6:
                if (var_17 < M2C_FIELD(temp_16, u8 *, 4)) {
                    var_5 = *(s32 *)((var_17 * 4) + M2C_FIELD(arg0, s32 *, 0x40));
                } else {
                    var_5 = NULL;
                }
                if (temp_19 != var_5) {
                    temp_4_2 = M2C_FIELD(var_5, u32 *, 0x1C);
                    if (var_22 == 0) {
                        var_3 = 0;
                        if (((temp_4_2 >> 0xF) & 1) == 1) {
                            var_3 = ((temp_4_2 >> 0x15) & 1) ? 1 : 0;
                        }
                        var_2 = temp_4_2 >> 0xF;
                        if ((var_3 != 0) && (var_2 = temp_4_2 >> 0xF, (M2C_FIELD(var_5, u8 *, 0x3C) == 0))) {
                            var_21 = var_5;
                        } else {
                            goto block_17;
                        }
                    } else {
                        var_2 = temp_4_2 >> 0xF;
block_17:
                        temp_3 = var_2 & 1;
                        var_6_2 = 0;
                        if (temp_3 == 1) {
                            var_6_2 = ((temp_4_2 >> 0x15) & 1) ? temp_3 : 0;
                        }
                        if ((var_6_2 != 0) && (M2C_FIELD(var_5, u8 *, 0x3C) == 0)) {
                            func_003C14B8(arg0 + 0x40, var_5, var_6_2, var_7);
                            var_7 = 1;
                        }
                    }
                } else {
                    if (var_21 != NULL) {
                        func_003C14B8(arg0 + 0x40, var_21);
                        var_7 = 1;
                    }
                    var_22 = 1;
                }
                var_17 += 1;
                if (var_17 < (u8) M2C_FIELD(temp_16, u8 *, 4)) {
                    if (var_7 == 0) {
                        goto loop_6;
                    }
                }
            }
        }
    }
}
