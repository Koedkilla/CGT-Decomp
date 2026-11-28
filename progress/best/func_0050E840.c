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

M2C_UNK func_004C71CC();      /* extern */

void func_0050E840(void *arg0, u8 *arg1, s32 arg2) {
    s32 var_11;
    s32 var_11_2;
    s32 var_11_3;
    s32 var_12;
    s32 var_12_2;
    s32 var_12_3;
    s32 var_13;
    s32 var_13_2;
    s32 var_13_3;
    s32 var_18;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_6;
    s32 var_6_2;
    s32 var_6_3;
    s32 var_9;
    s32 var_9_2;
    s32 var_9_3;
    u32 temp_10;
    u32 temp_10_2;
    u32 temp_10_3;
    u32 temp_17;
    u32 temp_20;
    u32 var_16;
    u32 var_21;
    u32 var_7;
    u32 var_7_2;
    u32 var_7_3;
    u8 *var_19;
    u8 *var_5;
    u8 *var_8;
    u8 *var_8_2;
    u8 *var_8_3;
    u8 temp_3;

    var_5 = arg1;
    if (arg2 == 0xFF) {
        func_004C71CC(var_5, M2C_FIELD(arg0, s32 *, 0x18C) + 1, (u32) ((M2C_FIELD(arg0, u32 *, 0x168) * M2C_FIELD(arg0, u8 *, 0x1AB)) + 7) >> 3, arg0);
        return;
    }
    temp_3 = M2C_FIELD(arg0, u8 *, 0x1AB);
    switch (temp_3) {                               /* irregular */
    case 1:
        var_11 = 0x80;
        temp_10 = M2C_FIELD(arg0, u32 *, 0x168);
        var_8 = M2C_FIELD(arg0, s32 *, 0x18C) + 1;
        if (M2C_FIELD(arg0, s32 *, 0x110) & 0x10000) {
            var_9 = 0;
            var_13 = 7;
            var_12 = 1;
        } else {
            var_9 = 7;
            var_13 = 0;
            var_12 = -1;
        }
        var_6 = var_9;
        var_7 = 0;
        if (temp_10 != 0) {
            var_2 = 0x80 & arg2;
            do {
                if (var_2 != 0) {
                    *var_5 = (*var_5 & ((0x7F7F >> (7 - var_6)) & 0xFF)) | ((((s32) *var_8 >> var_6) & 1) << var_6);
                }
                var_6 += var_12;
                if (var_6 == var_13) {
                    var_6 = var_9;
                    var_8 += 1;
                    var_5 += 1;
                }
                var_11 = var_11 >> 1;
                if (var_11 == 1) {
                    var_11 = 0x80;
                }
                var_7 += 1;
                var_2 = var_11 & arg2;
            } while (var_7 < temp_10);
            return;
        }
        return;
    case 4:
        var_11_2 = 0x80;
        temp_10_2 = M2C_FIELD(arg0, u32 *, 0x168);
        var_8_2 = M2C_FIELD(arg0, s32 *, 0x18C) + 1;
        if (M2C_FIELD(arg0, s32 *, 0x110) & 0x10000) {
            var_9_2 = 0;
            var_13_2 = 4;
            var_12_2 = 4;
        } else {
            var_9_2 = 4;
            var_13_2 = 0;
            var_12_2 = -4;
        }
        var_6_2 = var_9_2;
        var_7_2 = 0;
        if (temp_10_2 != 0) {
            var_2_2 = 0x80 & arg2;
            do {
                if (var_2_2 != 0) {
                    *var_5 = (*var_5 & ((0xF0F >> (4 - var_6_2)) & 0xFF)) | ((((s32) *var_8_2 >> var_6_2) & 0xF) << var_6_2);
                }
                var_6_2 += var_12_2;
                if (var_6_2 == var_13_2) {
                    var_6_2 = var_9_2;
                    var_8_2 += 1;
                    var_5 += 1;
                }
                var_11_2 = var_11_2 >> 1;
                if (var_11_2 == 1) {
                    var_11_2 = 0x80;
                }
                var_7_2 += 1;
                var_2_2 = var_11_2 & arg2;
            } while (var_7_2 < temp_10_2);
            return;
        }
        break;
    case 2:
        var_11_3 = 0x80;
        temp_10_3 = M2C_FIELD(arg0, u32 *, 0x168);
        var_8_3 = M2C_FIELD(arg0, s32 *, 0x18C) + 1;
        if (M2C_FIELD(arg0, s32 *, 0x110) & 0x10000) {
            var_9_3 = 0;
            var_13_3 = 6;
            var_12_3 = 2;
        } else {
            var_9_3 = 6;
            var_13_3 = 0;
            var_12_3 = -2;
        }
        var_6_3 = var_9_3;
        var_7_3 = 0;
        if (temp_10_3 != 0) {
            var_2_3 = 0x80 & arg2;
            do {
                if (var_2_3 != 0) {
                    *var_5 = (*var_5 & ((0x3F3F >> (6 - var_6_3)) & 0xFF)) | ((((s32) *var_8_3 >> var_6_3) & 3) << var_6_3);
                }
                var_6_3 += var_12_3;
                if (var_6_3 == var_13_3) {
                    var_6_3 = var_9_3;
                    var_8_3 += 1;
                    var_5 += 1;
                }
                var_11_3 = var_11_3 >> 1;
                if (var_11_3 == 1) {
                    var_11_3 = 0x80;
                }
                var_7_3 += 1;
                var_2_3 = var_11_3 & arg2;
            } while (var_7_3 < temp_10_3);
            return;
        }
        break;
    default:
        var_19 = var_5;
        var_21 = 0x80;
        temp_20 = M2C_FIELD(arg0, u32 *, 0x168);
        var_18 = M2C_FIELD(arg0, s32 *, 0x18C) + 1;
        temp_17 = (u8) M2C_FIELD(arg0, u8 *, 0x1AB) >> 3;
        var_16 = 0;
        if (temp_20 != 0) {
            var_2_4 = 0x80 & arg2;
            do {
                if (var_2_4 != 0) {
                    func_004C71CC(var_19, var_18, temp_17);
                }
                var_18 += temp_17;
                var_19 = &var_19[temp_17];
                if (var_21 == 1) {
                    var_21 = 0x80;
                } else {
                    var_21 = var_21 >> 1;
                }
                var_16 += 1;
                var_2_4 = var_21 & arg2;
            } while (var_16 < temp_20);
        }
        break;
    }
}
