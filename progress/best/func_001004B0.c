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

M2C_UNK func_00100698();                         /* extern */
s32 func_00317658();               /* extern */

void func_001004B0(void *arg0) {
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_3_3;
    s32 temp_3_4;
    s32 temp_3_5;
    s32 temp_3_6;
    s32 temp_3_7;
    s32 temp_3_8;
    s32 temp_3_9;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_4_5;
    s32 temp_4_6;
    s32 temp_4_7;
    s32 temp_4_8;
    s32 temp_5;
    s32 temp_5_2;
    s32 temp_5_3;
    s32 temp_5_4;
    s32 temp_5_5;
    s32 temp_5_6;
    s32 temp_5_7;
    s32 temp_5_8;
    u32 var_16;
    u32 var_16_2;
    u32 var_16_3;
    u32 var_16_4;
    u32 var_16_5;
    u32 var_16_6;
    u32 var_16_7;
    u32 var_16_8;

    var_16 = 0;
    temp_4 = D_0055F9C0;
loop_1:
    temp_5 = var_16 & 0xFF;
    var_16 += 1;
    temp_3 = func_00317658(temp_4, temp_5, 1);
    if (var_16 < 3U) {
        if (temp_3 == 0) {
            goto loop_1;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = temp_3;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (var_16 - 1);
    var_16_2 = 0;
    temp_4_2 = D_0055F9C0;
loop_4:
    temp_5_2 = var_16_2 & 0xFF;
    var_16_2 += 1;
    temp_3_2 = func_00317658(temp_4_2, temp_5_2, 0);
    if (var_16_2 < 3U) {
        if (temp_3_2 == 0) {
            goto loop_4;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x40) = temp_3_2;
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (var_16_2 - 1);
    var_16_3 = 0;
    temp_4_3 = D_0055F9C0;
loop_7:
    temp_5_3 = var_16_3 & 0xFF;
    var_16_3 += 1;
    temp_3_3 = func_00317658(temp_4_3, temp_5_3, 2);
    if (var_16_3 < 3U) {
        if (temp_3_3 == 0) {
            goto loop_7;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x44) = temp_3_3;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (var_16_3 - 1);
    var_16_4 = 0;
    temp_4_4 = D_0055F9C0;
loop_10:
    temp_5_4 = var_16_4 & 0xFF;
    var_16_4 += 1;
    temp_3_4 = func_00317658(temp_4_4, temp_5_4, 8);
    if (var_16_4 < 3U) {
        if (temp_3_4 == 0) {
            goto loop_10;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x48) = temp_3_4;
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (var_16_4 - 1);
    var_16_5 = 0;
    temp_4_5 = D_0055F9C0;
loop_13:
    temp_5_5 = var_16_5 & 0xFF;
    var_16_5 += 1;
    temp_3_5 = func_00317658(temp_4_5, temp_5_5, 3);
    if (var_16_5 < 3U) {
        if (temp_3_5 == 0) {
            goto loop_13;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x4C) = temp_3_5;
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (var_16_5 - 1);
    var_16_6 = 0;
    temp_4_6 = D_0055F9C0;
loop_16:
    temp_5_6 = var_16_6 & 0xFF;
    var_16_6 += 1;
    temp_3_6 = func_00317658(temp_4_6, temp_5_6, 6);
    if (var_16_6 < 3U) {
        if (temp_3_6 == 0) {
            goto loop_16;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x50) = temp_3_6;
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (var_16_6 - 1);
    var_16_7 = 0;
    temp_4_7 = D_0055F9C0;
loop_19:
    temp_5_7 = var_16_7 & 0xFF;
    var_16_7 += 1;
    temp_3_7 = func_00317658(temp_4_7, temp_5_7, 7);
    if (var_16_7 < 3U) {
        if (temp_3_7 == 0) {
            goto loop_19;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x54) = temp_3_7;
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (var_16_7 - 1);
    temp_3_8 = func_00317658(D_0055F9C0, 0 & 0xFF, 0xB);
    if ((1U >= 3U) || (temp_3_8 != 0)) {
        M2C_FIELD(arg0, s32 *, 0x58) = temp_3_8;
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
        var_16_8 = 0;
        temp_4_8 = D_0055F9C0;
loop_24:
        temp_5_8 = var_16_8 & 0xFF;
        var_16_8 += 1;
        temp_3_9 = func_00317658(temp_4_8, temp_5_8, 9);
        if (var_16_8 < 3U) {
            if (temp_3_9 == 0) {
                goto loop_24;
            }
        }
        M2C_FIELD(arg0, s32 *, 0x5C) = temp_3_9;
        M2C_FIELD(arg0, s32 *, 0x34) = (s32) (var_16_8 - 1);
        return;
    }
    func_00100698(D_0055F9C0);
}
