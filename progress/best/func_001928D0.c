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
s32 func_00192D40();                           /* extern */
s32 func_00192E00();                           /* extern */
M2C_UNK func_004C6520();     /* extern */
s32 func_004C755C();                    /* extern */
s32 func_004C7960();                             /* extern */
s32 func_004CC268();                /* extern */
extern f32 D_00552D18;
extern f32 D_00552D1C;
extern f32 D_00552D20;
extern f32 D_00552D24;
extern f32 D_00552D28;
extern f32 D_00552D2C;
extern f32 D_00552D30;
extern f32 D_00552D34;
extern f32 D_00552D38;
extern f32 D_00552D3C;
extern f32 D_00552D44;
extern M2C_UNK D_00552D48;
extern M2C_UNK D_00552DF8;
extern s32 D_00552E28;
extern M2C_UNK D_005F17D8;
extern M2C_UNK D_005F17E0;
extern M2C_UNK D_005F17E8;
extern M2C_UNK D_005F17F8;
extern M2C_UNK D_0062BEA0;

s32 func_001928D0(s32 arg0) {
    s32 sp100;
    s32 sp104;
    s32 sp108;
    M2C_UNK *var_17_2;
    f32 *var_16_2;
    s32 *var_16;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_2_4;
    s32 temp_2_5;
    s32 temp_2_6;
    s32 var_22;
    s32 var_22_2;
    s32 var_22_3;
    u32 var_17;

    sp100 = arg0;
    var_22 = 0;
    func_004C6520(&sp100, &D_005F17D8, m2c_sp);
    func_004C6520(&sp100, &D_005F17E0, &sp104);
    func_004C6520(&sp100, &D_005F17D8, m2c_sp);
    temp_2 = func_004C755C(sp100, 0xA) + 1;
    sp108 = temp_2;
    sp100 = temp_2;
loop_8:
    if (func_004C7960(sp108) != 0) {
        if (var_22 == 0) {
            func_004C6520(&sp108, &D_005F17D8, m2c_sp);
            if (func_004CC268(m2c_sp, &D_005F17E8) != 0) {
                var_17 = 0;
                var_16 = (func_00192E00(m2c_sp) * 0x1C) + &D_0062BEA0;
                do {
                    var_17 += 1;
                    func_004C6520(&sp108, &D_005F17F8, &sp104);
                    *var_16 = sp104;
                    var_16 += 4;
                } while (var_17 < 7U);
            } else {
                var_22 = 1;
            }
            temp_2_2 = func_004C755C(sp100, 0xA) + 1;
            sp108 = temp_2_2;
            sp100 = temp_2_2;
            goto loop_8;
        }
    }
    func_004C6520(&sp100, &D_005F17D8, m2c_sp);
    var_22_2 = 9;
    func_004C6520(&sp100, &D_005F17E0, &sp104);
    D_00552D18 = (f32) sp104;
    func_004C6520(&sp100, &D_005F17D8, m2c_sp);
    func_004C6520(&sp100, &D_005F17E0, &sp104);
    D_00552D1C = (f32) sp104;
    func_004C6520(&sp100, &D_005F17D8, m2c_sp);
    func_004C6520(&sp100, &D_005F17E0, &sp104);
    D_00552D20 = (f32) sp104;
    func_004C6520(&sp100, &D_005F17D8, m2c_sp);
    func_004C6520(&sp100, &D_005F17E0, &sp104);
    D_00552D24 = (f32) sp104;
    func_004C6520(&sp100, &D_005F17D8, m2c_sp);
    func_004C6520(&sp100, &D_005F17E0, &sp104);
    D_00552D28 = (f32) sp104;
    func_004C6520(&sp100, &D_005F17D8, m2c_sp);
    func_004C6520(&sp100, &D_005F17E0, &sp104);
    D_00552D2C = (f32) sp104;
    func_004C6520(&sp100, &D_005F17D8, m2c_sp);
    func_004C6520(&sp100, &D_005F17E0, &sp104);
    D_00552D30 = (f32) sp104;
    func_004C6520(&sp100, &D_005F17D8, m2c_sp);
    func_004C6520(&sp100, &D_005F17E0, &sp104);
    D_00552D34 = (f32) sp104;
    func_004C6520(&sp100, &D_005F17D8, m2c_sp);
    func_004C6520(&sp100, &D_005F17E0, &sp104);
    D_00552D38 = (f32) sp104;
    func_004C6520(&sp100, &D_005F17D8, m2c_sp);
    temp_2_3 = func_004C755C(sp100, 0xA) + 1;
    sp108 = temp_2_3;
    sp100 = temp_2_3;
    var_16_2 = &D_00552D48 + 0x24;
    do {
        var_22_2 -= 1;
        func_004C6520(&sp108, &D_005F17D8, m2c_sp);
        func_004C6520(&sp108, &D_005F17F8, &sp104);
        *var_16_2 = (f32) sp104;
        var_16_2 -= 4;
        temp_2_4 = func_004C755C(sp100, 0xA) + 1;
        sp108 = temp_2_4;
        sp100 = temp_2_4;
    } while (var_22_2 >= 0);
    func_004C6520(&sp100, &D_005F17D8, m2c_sp);
    var_22_3 = 0;
    func_004C6520(&sp100, &D_005F17D8, m2c_sp);
    temp_2_5 = func_004C755C(sp100, 0xA) + 1;
    sp108 = temp_2_5;
    sp100 = temp_2_5;
    if (D_00552E28 > 0) {
        var_17_2 = &D_00552DF8;
        do {
            var_22_3 += 1;
            func_004C6520(&sp108, &D_005F17D8, m2c_sp);
            func_004C6520(&sp108, &D_005F17F8, &sp104);
            M2C_FIELD(var_17_2, f32 *, 0) = (f32) sp104;
            func_004C6520(&sp108, &D_005F17F8, &sp104);
            M2C_FIELD(var_17_2, f32 *, 4) = (f32) sp104;
            var_17_2 += 8;
            temp_2_6 = func_004C755C(sp100, 0xA) + 1;
            sp108 = temp_2_6;
            sp100 = temp_2_6;
        } while (var_22_3 < D_00552E28);
        func_004C6520(&sp100, &D_005F17D8, m2c_sp);
        func_004C6520(&sp100, &D_005F17D8, m2c_sp);
        func_004C6520(&sp100, &D_005F17E0, &sp104);
        D_00552D44 = (f32) sp104;
        func_004C6520(&sp100, &D_005F17D8, m2c_sp);
        func_004C6520(&sp100, &D_005F17E0, &sp104);
        D_00552D3C = (f32) sp104 * 0.01f;
        return 1;
    }
    return func_00192D40();
}
