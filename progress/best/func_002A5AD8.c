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

s32 func_003547E8();      /* extern */
extern M2C_UNK func_002A4E50;

void **func_002A5AD8(void *arg0, void *arg1) {
    u8 *var_6;
    u8 *var_8;
    u8 *var_9;
    u8 temp_19;
    u8 var_2_2;
    u8 var_3;
    u8 var_4;
    void **var_16;
    void **var_18;
    void **var_2;
    void *temp_10;
    void *temp_5;
    void *temp_7;
    void *var_5;

    var_18 = NULL;
    temp_19 = M2C_FIELD(arg0, u8 *, 1);
    if (M2C_FIELD(arg1, s32 *, 0xC0) != &func_002A4E50) {
        if (temp_19 < 0x1FU) {
            var_16 = M2C_FIELD(arg1, void ***, 0xC);
            var_2 = NULL;
            if (var_16 != NULL) {
                var_5 = *var_16;
loop_7:
                if (M2C_FIELD(var_5, u8 *, 1) == temp_19) {
                    var_18 = var_16;
                    temp_7 = M2C_FIELD(var_18, void **, 8);
                    if (temp_7 != NULL) {
                        var_6 = temp_7 + 2;
                        temp_10 = temp_7 + M2C_FIELD(temp_7, u8 *, 0);
                        if ((u32) var_6 < (u32) temp_10) {
                            var_2_2 = M2C_FIELD(arg0, u8 *, 2);
                            var_9 = var_5 + 3;
                            var_4 = M2C_FIELD(var_5, u8 *, 2);
                            var_8 = arg0 + 3;
                            var_3 = M2C_FIELD(temp_7, u8 *, 2);
loop_20:
                            if (!(var_3 & (var_2_2 ^ var_4))) {
                                var_6 += 1;
                                if ((u32) var_6 < (u32) temp_10) {
                                    var_2_2 = *var_8;
                                    var_4 = *var_9;
                                    var_8 += 1;
                                    var_3 = *var_6;
                                    var_9 += 1;
                                    goto loop_20;
                                }
                            }
                        }
                        var_2 = var_16;
                        if (var_6 != temp_10) {
                            goto block_24;
                        }
                    } else {
                        var_2 = var_18;
                        if (func_003547E8(arg0, var_5, M2C_FIELD(arg0, u8 *, 0), temp_7) != 0) {
                            temp_5 = M2C_FIELD(var_18, void **, 4);
                            if ((temp_5 != NULL) && (func_003547E8(arg0, temp_5, M2C_FIELD(arg0, u8 *, 0)) == 0)) {
                                goto block_27;
                            }
                            goto block_24;
                        }
                    }
                } else {
block_24:
                    var_16 = M2C_FIELD(var_16, void ***, 0x10);
                    if (var_16 != NULL) {
                        var_5 = *var_16;
                        goto loop_7;
                    }
block_27:
                    var_2 = var_18;
                }
            }
            return var_2;
        }
        goto block_4;
    }
block_4:
    return NULL;
}
