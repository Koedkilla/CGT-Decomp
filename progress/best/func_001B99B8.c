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
s32 func_001BA9E8();                            /* extern */
s32 func_001BAB90();                            /* extern */
s32 func_001BF830();                            /* extern */
M2C_UNK func_004C5F08();             /* extern */
u32 func_004C6470();                                /* extern */
s32 func_004C755C();        /* extern */
M2C_UNK func_004C90E0(); /* extern */
extern M2C_UNK D_005F3768;
extern M2C_UNK D_005F3CF8;
extern M2C_UNK D_005F3D20;
extern M2C_UNK D_0062EDE0;
extern M2C_UNK D_0062EDE4;

s32 func_001B99B8(s32 arg0) {
    s8 sp30;
    s8 sp60;
    s32 sp90;
    M2C_UNK *var_4;
    s32 *temp_6_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_6;
    s32 var_18;
    s8 *var_5;
    u32 temp_2;
    u32 var_20;

    var_18 = arg0;
    var_20 = 0;
    temp_2 = func_004C6470();
    if (temp_2 != 0) {
loop_2:
        sp30 = 0;
        sp60 = 0;
        func_004C90E0(var_18, &D_005F3768, m2c_sp, &sp30, &sp60, &sp90, 0);
        temp_2_2 = func_001BA9E8(m2c_sp);
        if (temp_2_2 == 0xE) {
            var_5 = m2c_sp;
            var_4 = &D_005F3CF8;
            goto block_6;
        }
        temp_2_3 = func_001BAB90(&sp30);
        if (temp_2_3 == 0xA) {
            var_5 = &sp30;
            var_4 = &D_005F3D20;
block_6:
            func_004C5F08(var_4, var_5);
            return 0;
        }
        var_20 += 1;
        temp_6 = temp_2_2 * 0x2C;
        temp_6_2 = temp_6 + &D_0062EDE0;
        *temp_6_2 = func_001BF830(&sp60);
        *(s32 *)((temp_2_3 * 4) + temp_6 + &D_0062EDE4) = sp90;
        var_18 = func_004C755C(var_18, 0xA, temp_6_2, sp90) + 1;
        if (var_20 >= temp_2) {
            goto block_8;
        }
        goto loop_2;
    }
block_8:
    return 1;
}
