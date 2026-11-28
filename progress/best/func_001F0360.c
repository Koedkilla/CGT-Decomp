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
M2C_UNK func_001FB218();   /* extern */
extern void *D_0055F9CC;

void func_001F0360(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 sp0;
    s32 sp250;
    s32 sp254;
    s32 sp258;
    s32 temp_5;
    s32 temp_5_2;
    s32 temp_6_2;
    s32 temp_6_3;
    s32 temp_8;
    s32 var_18;
    s32 var_22;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_4_2;
    void *temp_6;

    temp_8 = arg4 & 0xFFFF;
    sp258 = temp_8;
    var_2 = 0xA;
    do {
        var_2 -= 1;
    } while (var_2 != -1);
    sp0 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x970) != 0) {
        var_2_2 = 0;
    } else {
        var_2_2 = (M2C_FIELD(arg0, s32 *, 0x248) & 0x400000) != 0;
    }
    var_18 = 0;
    if (var_2_2 != 0) {
        var_18 = arg6 == 0;
    }
    var_2_3 = 0;
    if (M2C_FIELD(arg3, s32 *, 0x970) == 0) {
        var_2_3 = (M2C_FIELD(arg3, s32 *, 0x248) & 0x400000) != 0;
    }
    var_22 = 0;
    if (var_2_3 != 0) {
        var_22 = arg6 == 0;
    }
    temp_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
    sp250 = M2C_FIELD(arg0, s32 *, 0x40);
    temp_6 = D_0055F9CC;
    if (M2C_FIELD(temp_3, s32 (**)(void *, s32 *, void *, s32), 0x1F4)(D_0055F9CC + M2C_FIELD(temp_3, s16 *, 0x1F0), &sp250, D_0055F9CC, temp_8) == 0) {
        temp_5 = (((((0xFFFE << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) << 0x10) | 0xFFFF;
        temp_6_2 = M2C_FIELD(arg0, s32 *, 0x40);
        M2C_FIELD(((sp0 * 0x30) + m2c_sp), s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x34);
        temp_4 = (sp0 * 0x30) + m2c_sp;
        M2C_FIELD(temp_4, s64 *, 0x10) = (s64) (M2C_FIELD(temp_4, s64 *, 0x10) & temp_5);
        M2C_FIELD(((sp0 * 0x30) + m2c_sp), s32 *, 0x30) = temp_6_2;
        if (var_18 != 0) {
            M2C_FIELD(((sp0 * 0x30) + m2c_sp), s16 *, 0x14) = (s16) (arg2 & 0xFFFF);
        } else {
            M2C_FIELD(((sp0 * 0x30) + m2c_sp), s16 *, 0x14) = (s16) (arg1 & 0xFFFF);
        }
        sp0 += 1;
        func_001FB218(arg0, temp_5, temp_6_2, 0x30);
    }
    temp_3_2 = M2C_FIELD(temp_6, void **, 0x4978);
    sp254 = M2C_FIELD(arg3, s32 *, 0x40);
    if (M2C_FIELD(temp_3_2, s32 (**)(void *, s32 *, void *), 0x1F4)(temp_6 + M2C_FIELD(temp_3_2, s16 *, 0x1F0), &sp254, temp_6) == 0) {
        temp_5_2 = (((((0xFFFE << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) << 0x10) | 0xFFFF;
        temp_6_3 = M2C_FIELD(arg3, s32 *, 0x40);
        M2C_FIELD(((sp0 * 0x30) + m2c_sp), s32 *, 0x10) = (s32) M2C_FIELD(arg3, s32 *, 0x34);
        temp_4_2 = (sp0 * 0x30) + m2c_sp;
        M2C_FIELD(temp_4_2, s64 *, 0x10) = (s64) (M2C_FIELD(temp_4_2, s64 *, 0x10) & temp_5_2);
        M2C_FIELD(((sp0 * 0x30) + m2c_sp), s32 *, 0x30) = temp_6_3;
        if (var_22 != 0) {
            M2C_FIELD(((sp0 * 0x30) + m2c_sp), s16 *, 0x14) = (s16) (arg5 & 0xFFFF);
        } else {
            M2C_FIELD(((sp0 * 0x30) + m2c_sp), s16 *, 0x14) = (s16) sp258;
        }
        sp0 += 1;
        func_001FB218(arg3, temp_5_2, temp_6_3, 0x30);
    }
}
