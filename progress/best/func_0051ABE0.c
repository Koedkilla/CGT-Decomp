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
M2C_UNK func_004C7374();     /* extern */
M2C_UNK func_0051A850(); /* extern */
M2C_UNK func_00529E10(); /* extern */
M2C_UNK func_0052A988(); /* extern */
extern M2C_UNK D_0057FD68;

s32 func_0051ABE0(s16 *arg0, s64 *arg1, void *arg2) {
    s64 sp2D0;
    M2C_UNK sp480;
    M2C_UNK sp490;
    M2C_UNK sp4C0;
    s64 sp510;
    f32 sp518;
    M2C_UNK sp520;
    M2C_UNK sp528;
    f32 *var_3;
    f32 *var_3_2;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 var_f6;
    f32 var_f7;
    f32 var_f8;
    f32 var_f9;
    s16 *var_4;
    s16 temp_2;
    s32 temp_2_2;
    s32 var_6;
    s32 var_6_2;
    s64 *var_4_2;
    s64 temp_3;
    s64 var_2;
    u8 *temp_8;
    u8 temp_5;
    u8 var_2_2;

    var_4 = arg0;
    var_3 = m2c_sp;
    var_6 = 0xB3;
    do {
        temp_2 = *var_4;
        var_4 += 2;
        var_6 -= 1;
        *var_3 = (f32) temp_2 * 0.000030517578f;
        var_3 += 4;
    } while (var_6 != -1);
    func_004C7374(&sp2D0, 0, 0x1B0);
    var_2 = M2C_FIELD(arg2, s64 *, 0x27F0);
    var_3_2 = m2c_sp;
    var_f6 = M2C_FIELD(arg2, f32 *, 0);
    var_f8 = M2C_FIELD(arg2, f32 *, 4);
    var_f7 = M2C_FIELD(arg2, f32 *, 8);
    var_f9 = M2C_FIELD(arg2, f32 *, 0xC);
    if (var_2 > 0) {
        do {
            var_2 -= 1;
            temp_f1 = (*var_3_2 + (var_f6 * 1.8590759f)) - (var_f8 * 0.8648249f);
            temp_f0 = (temp_f1 - (2.0f * var_f6)) + var_f8;
            var_f8 = var_f6;
            var_f6 = temp_f1;
            temp_f1_2 = (temp_f0 + (var_f7 * 1.935715f)) - (var_f9 * 0.9417004f);
            temp_f0_2 = (temp_f1_2 - (2.0f * var_f7)) + var_f9;
            var_f9 = var_f7;
            var_f7 = temp_f1_2;
            *var_3_2 = temp_f0_2 * 0.902428f;
            var_3_2 += 4;
        } while (var_2 != 0);
    }
    M2C_FIELD(arg2, f32 *, 0) = var_f6;
    M2C_FIELD(arg2, f32 *, 4) = var_f8;
    M2C_FIELD(arg2, f32 *, 8) = var_f7;
    M2C_FIELD(arg2, f32 *, 0xC) = var_f9;
    func_00529E10(m2c_sp, &sp480, &sp510, &sp518, &sp490, arg2);
    func_0051A850(&sp480, sp510, &sp490, &sp520, &sp528, &sp4C0, arg2, sp518);
    func_0052A988(&D_0057FD68, &sp520, &sp528, &sp4C0, &sp2D0, arg2);
    func_004C7374(arg1, 0, 7);
    var_6_2 = 0;
    var_4_2 = &sp2D0;
    do {
        temp_3 = *var_4_2;
        temp_8 = arg1 + (var_6_2 >> 3);
        temp_5 = *temp_8;
        temp_2_2 = 1 << (var_6_2 & 7);
        var_6_2 += 1;
        var_4_2 += 8;
        var_2_2 = temp_5 | temp_2_2;
        if (temp_3 == 0) {
            var_2_2 = temp_5;
        }
        *temp_8 = var_2_2;
    } while (var_6_2 < 0x36);
    return 7;
}
