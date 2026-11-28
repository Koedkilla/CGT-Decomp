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
M2C_UNK func_004C71CC();         /* extern */
extern M2C_UNK D_0057E880;

void func_0050EBA8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_12;
    s32 temp_23;
    s32 temp_6;
    s32 var_13;
    s32 var_13_2;
    s32 var_13_3;
    s32 var_14;
    s32 var_14_2;
    s32 var_14_3;
    s32 var_15;
    s32 var_15_2;
    s32 var_15_3;
    s32 var_16;
    s32 var_6;
    s32 var_6_2;
    s32 var_6_3;
    s32 var_7;
    s32 var_7_2;
    s32 var_7_3;
    s32 var_9;
    s32 var_9_2;
    s32 var_9_3;
    u32 temp_17;
    u32 temp_21;
    u32 temp_8;
    u32 var_10;
    u32 var_10_2;
    u32 var_10_3;
    u32 var_20;
    u8 *var_11;
    u8 *var_11_2;
    u8 *var_11_3;
    u8 *var_5;
    u8 *var_5_2;
    u8 *var_5_3;
    u8 temp_3;
    u8 var_2;
    void *var_18;
    void *var_19;
    void *var_4;

    if ((arg1 != 0) && (arg0 != NULL)) {
        temp_6 = arg2 * 4;
        temp_8 = M2C_FIELD(arg0, u32 *, 0);
        temp_3 = M2C_FIELD(arg0, u8 *, 0xB);
        temp_12 = *(temp_6 + &D_0057E880);
        temp_21 = temp_8 * temp_12;
        switch (temp_3) {                           /* irregular */
        case 1:
            var_11 = arg1 + ((u32) (temp_21 - 1) >> 3);
            var_5 = arg1 + ((u32) (temp_8 - 1) >> 3);
            if (arg3 & 0x10000) {
                var_9 = (temp_8 + 7) & 7;
                var_6 = (temp_21 + 7) & 7;
                var_15 = 7;
                var_14 = 0;
                var_13 = -1;
            } else {
                var_15 = 0;
                var_6 = 7 - ((temp_21 + 7) & 7);
                var_9 = 7 - ((temp_8 + 7) & 7);
                var_14 = 7;
                var_13 = 1;
            }
            var_10 = 0;
            if (temp_8 != 0) {
                var_2 = *var_5;
loop_13:
                if (temp_12 > 0) {
                    var_7 = temp_12;
                    do {
                        *var_11 = (*var_11 & ((0x7F7F >> (7 - var_6)) & 0xFF)) | ((((s32) var_2 >> var_9) & 1) << var_6);
                        if (var_6 == var_14) {
                            var_6 = var_15;
                            var_11 -= 1;
                        } else {
                            var_6 += var_13;
                        }
                        var_7 -= 1;
                    } while (var_7 != 0);
                }
                var_9 += var_13;
                if (var_9 == var_14) {
                    var_9 = var_15;
                    var_5 -= 1;
                }
                var_10 += 1;
                if (var_10 < (u32) M2C_FIELD(arg0, u32 *, 0)) {
                    var_2 = *var_5;
                    goto loop_13;
                }
            }
            break;
        case 2:
            var_11_2 = arg1 + ((u32) (temp_21 - 1) >> 2);
            var_5_2 = arg1 + ((u32) (temp_8 - 1) >> 2);
            if (arg3 & 0x10000) {
                var_9_2 = ((temp_8 + 3) & 3) * 2;
                var_6_2 = ((temp_21 + 3) & 3) * 2;
                var_15_2 = 6;
                var_14_2 = 0;
                var_13_2 = -2;
            } else {
                var_15_2 = 0;
                var_9_2 = (3 - ((temp_8 + 3) & 3)) * 2;
                var_6_2 = (3 - ((temp_21 + 3) & 3)) * 2;
                var_14_2 = 6;
                var_13_2 = 2;
            }
            var_10_2 = 0;
            if (temp_8 != 0) {
                do {
                    if (temp_12 > 0) {
                        var_7_2 = temp_12;
                        do {
                            *var_11_2 = (*var_11_2 & ((0x3F3F >> (6 - var_6_2)) & 0xFF)) | ((((s32) *var_5_2 >> var_9_2) & 3) << var_6_2);
                            if (var_6_2 == var_14_2) {
                                var_6_2 = var_15_2;
                                var_11_2 -= 1;
                            } else {
                                var_6_2 += var_13_2;
                            }
                            var_7_2 -= 1;
                        } while (var_7_2 != 0);
                    }
                    var_9_2 += var_13_2;
                    if (var_9_2 == var_14_2) {
                        var_9_2 = var_15_2;
                        var_5_2 -= 1;
                    }
                    var_10_2 += 1;
                } while (var_10_2 < (u32) M2C_FIELD(arg0, u32 *, 0));
            }
            break;
        case 4:
            var_11_3 = arg1 + ((u32) (temp_21 - 1) >> 1);
            var_5_3 = arg1 + ((u32) (temp_8 - 1) >> 1);
            if (arg3 & 0x10000) {
                var_9_3 = ((temp_8 + 1) & 1) * 4;
                var_6_3 = ((temp_21 + 1) & 1) * 4;
                var_15_3 = 4;
                var_14_3 = 0;
                var_13_3 = -4;
            } else {
                var_15_3 = 0;
                var_9_3 = (1 - ((temp_8 + 1) & 1)) * 4;
                var_6_3 = (1 - ((temp_21 + 1) & 1)) * 4;
                var_14_3 = 4;
                var_13_3 = 4;
            }
            var_10_3 = 0;
            if (temp_8 != 0) {
                do {
                    if (temp_12 > 0) {
                        var_7_3 = temp_12;
                        do {
                            *var_11_3 = (*var_11_3 & ((0xF0F >> (4 - var_6_3)) & 0xFF)) | ((((s32) *var_5_3 >> var_9_3) & 0xF) << var_6_3);
                            if (var_6_3 == var_14_3) {
                                var_6_3 = var_15_3;
                                var_11_3 -= 1;
                            } else {
                                var_6_3 += var_13_3;
                            }
                            var_7_3 -= 1;
                        } while (var_7_3 != 0);
                    }
                    var_9_3 += var_13_3;
                    if (var_9_3 == var_14_3) {
                        var_9_3 = var_15_3;
                        var_5_3 -= 1;
                    }
                    var_10_3 += 1;
                } while (var_10_3 < (u32) M2C_FIELD(arg0, u32 *, 0));
            }
            break;
        default:
            temp_23 = *(temp_6 + &D_0057E880);
            temp_17 = M2C_FIELD(arg0, u8 *, 0xB) >> 3;
            var_20 = 0;
            var_19 = ((temp_21 - 1) * temp_17) + arg1;
            var_18 = ((temp_8 - 1) * temp_17) + arg1;
            if (temp_8 != 0) {
                do {
                    func_004C71CC(m2c_sp, var_18, temp_17);
                    if (temp_23 > 0) {
                        var_16 = temp_23;
                        var_4 = var_19;
                        do {
                            var_19 -= temp_17;
                            func_004C71CC(var_4, m2c_sp, temp_17);
                            var_16 -= 1;
                            var_4 = var_19;
                        } while (var_16 != 0);
                    }
                    var_20 += 1;
                    var_18 -= temp_17;
                } while (var_20 < (u32) M2C_FIELD(arg0, u32 *, 0));
            }
            break;
        }
        M2C_FIELD(arg0, u32 *, 0) = temp_21;
        M2C_FIELD(arg0, u32 *, 4) = (u32) ((u32) ((temp_21 * M2C_FIELD(arg0, u8 *, 0xB)) + 7) >> 3);
    }
}
