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

M2C_UNK func_00322E68();           /* extern */
s32 func_003914A0();                          /* extern */
M2C_UNK func_004BD998(); /* extern */
f32 func_004BDA78(); /* extern */
s32 func_004BDB00();                             /* extern */
extern void *D_0055F980;
extern void *D_0055F9E4;
extern void *D_0055FA30;

void func_00323168(void *arg0, u32 arg1) {
    s32 temp_16_2;
    s32 temp_16_3;
    s32 temp_3_4;
    s32 temp_6;
    s32 var_19;
    s32 var_2;
    s32 var_3;
    s32 var_3_2;
    s32 var_4_2;
    s32 var_4_3;
    u32 temp_16;
    u32 temp_20;
    u32 temp_3;
    u32 var_18;
    void *temp_2;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_5;
    void *var_4;

    if (((((s32) M2C_FIELD(D_0055F980, s32 *, 0x1FC) >> 1) & 1) != 1) && (D_0055F9E4 != NULL)) {
        temp_3 = M2C_FIELD(arg0, u32 *, 4);
        temp_20 = (temp_3 < arg1) ? temp_3 : arg1;
        var_18 = 0;
        if (temp_20 != 0) {
            do {
                var_19 = 0;
                temp_2 = D_0055F9E4;
loop_4:
                temp_16 = func_004BDB00(M2C_FIELD(temp_2, s32 *, 4)) & 0xFFFF;
                if (temp_16 < (u32) M2C_FIELD(D_0055F9E4, u32 *, 4)) {
                    var_4 = M2C_FIELD(D_0055F9E4, s32 *, 0) + (temp_16 * 0x30);
                } else {
                    var_3 = 0;
                    if (temp_16 > 0xFFDEU) {
                        var_3 = temp_16 != 0xFFFF;
                    }
                    if (var_3 != 1) {
                        var_4 = NULL;
                    } else {
                        var_4 = D_0055F9E4 + ((temp_16 * 0x30) + 0xFFD00660);
                    }
                }
                var_19 = (func_003914A0(var_4) != 0) ? 1 : var_19;
                if (var_19 == 0) {
                    goto loop_4;
                }
                func_00322E68(M2C_FIELD(arg0, s32 *, 0) + (var_18 * 0xB0), temp_16, 1);
                var_4_2 = 0;
                if (M2C_FIELD(D_0055FA30, s32 *, 0x13C) >= 2) {
                    var_2 = 1;
                    if (!(M2C_FIELD(D_0055FA30, f32 *, 0x138) <= 4.0f)) {
                        var_2 = 0;
                    }
                    var_4_2 = (var_2 != 0) ? 0 : 1;
                }
                var_4_3 = 0;
                if (var_4_2 != 1) {
                    var_4_3 = func_004BDB00(2);
                }
                temp_16_2 = var_18 * 0xB0;
                M2C_FIELD((temp_16_2 + M2C_FIELD(arg0, s32 *, 0)), s32 *, 0x9C) = var_4_3;
                if (var_4_3 == 1) {
                    temp_6 = var_18 & 1;
                    temp_3_2 = temp_16_2 + M2C_FIELD(arg0, s32 *, 0);
                    M2C_FIELD(temp_3_2, s64 *, 0xA8) = (s64) ((M2C_FIELD(temp_3_2, s64 *, 0xA8) & ~0x10) | 0x10);
                    if (temp_6 != 0) {
                        func_004BDA78(-0x11, 0x10, temp_6, 0x3ECCCCCD, 0x3F19999A);
                        var_3_2 = 0xC3981900;
                    } else {
                        func_004BD998(-0x11, 0x10, temp_6, 0x3E99999A);
                        var_3_2 = (0x437F0000 << 8) + (0x437F0000 - 0x80000000);
                    }
                    temp_16_3 = var_18 * 0xB0;
                    M2C_FIELD((temp_16_3 + M2C_FIELD(arg0, s32 *, 0)), s32 *, 0xA0) = var_3_2;
                    M2C_FIELD((temp_16_3 + M2C_FIELD(arg0, s32 *, 0)), f32 *, 0x30) = func_004BDA78(0x3F4CCCCD, 0x3FA00000);
                } else {
                    temp_3_3 = temp_16_2 + M2C_FIELD(arg0, s32 *, 0);
                    M2C_FIELD(temp_3_3, s64 *, 0xA8) = (s64) (M2C_FIELD(temp_3_3, s64 *, 0xA8) & ~0x10);
                    M2C_FIELD((temp_16_2 + M2C_FIELD(arg0, s32 *, 0)), s32 *, 0xA0) = 0x80FFFFFF;
                    M2C_FIELD((temp_16_2 + M2C_FIELD(arg0, s32 *, 0)), f32 *, 0x30) = func_004BDA78(0x80FFFFFF, -0x11, 0x3F400000, 0x3F800000);
                }
                temp_3_4 = var_18 * 0xB0;
                var_18 += 1;
                temp_3_5 = temp_3_4 + M2C_FIELD(arg0, s32 *, 0);
                M2C_FIELD(temp_3_5, s64 *, 0xA8) = (s64) ((M2C_FIELD(temp_3_5, s64 *, 0xA8) & ~1) | 1);
            } while (var_18 < temp_20);
        }
        M2C_FIELD(arg0, s32 *, 0xC) = 1;
    }
}
