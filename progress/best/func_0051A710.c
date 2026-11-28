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
M2C_UNK func_0051A040(); /* extern */
M2C_UNK func_0051A3E8(); /* extern */
M2C_UNK func_0052A9D0(); /* extern */
extern M2C_UNK D_0057F600;

s32 func_0051A710(s32 arg0, s16 *arg1, s32 arg2) {
    s64 sp2D0;
    M2C_UNK sp480;
    M2C_UNK sp490;
    M2C_UNK sp4C0;
    s64 sp510;
    s64 sp518;
    s64 sp520;
    f32 sp528;
    f32 sp52C;
    f32 *var_8;
    f32 temp_f0;
    s16 *var_5;
    s32 temp_2;
    s32 temp_4;
    s32 temp_4_2;
    s32 var_6_2;
    s32 var_7;
    s32 var_7_2;
    s64 *var_6;
    u8 *temp_3;

    var_7 = 0;
    var_6 = &sp2D0;
    do {
        temp_4 = var_7 & 7;
        temp_3 = arg0 + (var_7 >> 3);
        var_7 += 1;
        *var_6 = ((s32) *temp_3 >> temp_4) & 1;
        var_6 += 8;
    } while (var_7 < 0x36);
    func_0052A9D0(&D_0057F600, &sp510, &sp518, &sp4C0, &sp2D0, arg0);
    func_0051A3E8(sp510, sp518, &sp4C0, &sp480, &sp520, &sp528, &sp490, arg2);
    func_0051A040(&sp480, sp520, &sp490, m2c_sp, arg2, sp528);
    var_5 = arg1;
    var_8 = m2c_sp;
    var_7_2 = 0xB3;
    do {
        temp_f0 = *var_8;
        var_8 += 4;
        sp52C = (temp_f0 * 32768.0f) + 1.4680064e7f;
        temp_2 = (s32) ((M2C_BITWISE(s32, sp52C) << 0xA) + 0x80000000) >> 0xA;
        temp_4_2 = temp_2 > 0x7FFF;
        if ((temp_4_2 != 0) || (var_6_2 = -0x8000, ((temp_2 < -0x7FFF) == 0))) {
            var_6_2 = temp_2;
            if (temp_4_2 != 0) {
                var_6_2 = 0x7FFF;
            }
        }
        var_7_2 -= 1;
        *var_5 = (s16) var_6_2;
        var_5 += 2;
    } while (var_7_2 >= 0);
    return 0xB4;
}
