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
s32 func_0028DD88();                             /* extern */
s32 func_0028DE50();                             /* extern */
s32 func_00320F50(); /* extern */
M2C_UNK func_00400EE0(); /* extern */
M2C_UNK func_00400F78(); /* extern */
M2C_UNK func_004C8FB0(); /* extern */
extern s32 D_00552088;
extern s32 D_005520AC;
extern void *D_0055F988;
extern M2C_UNK D_005F2070;
extern M2C_UNK D_00833640;

void func_001ADB68(s32 arg2) {
    f32 temp_f20;
    f32 temp_f21;
    f32 var_f1;
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_17;
    s32 temp_17_2;
    s32 var_6;
    u32 temp_4;
    u32 var_4;

    var_6 = arg2;
    var_4 = 0;
    temp_f20 = (f32) M2C_FIELD(M2C_FIELD(&D_00833640, void **, 0x14), s32 *, 0) + ((f32) M2C_FIELD(M2C_FIELD(&D_00833640, void **, 0x14), s32 *, 8) * 0.5f);
    temp_f21 = (f32) M2C_FIELD(M2C_FIELD(&D_00833640, void **, 0x14), s32 *, 4) + ((f32) M2C_FIELD(M2C_FIELD(&D_00833640, void **, 0x14), s32 *, 0xC) * 0.5f);
    if (M2C_FIELD(&D_00833640, s32 *, 0x1C) & 0x1000) {
        var_6 = 0x1388;
        temp_4 = M2C_FIELD(D_0055F988, s32 *, 0x14) - M2C_FIELD(M2C_FIELD(&D_00833640, void **, 0), s32 *, 0x41C);
        var_4 = (temp_4 >= 0x1389U) ? 0x1388U : temp_4;
    }
    if ((s32) var_4 >= 0) {
        var_f1 = (f32) var_4;
    } else {
        var_f1 = 2.0f * (f32) ((var_4 & 1) | (var_4 >> 1));
    }
    M2C_FIELD(M2C_FIELD(&D_00833640, void **, 8), f32 *, 0x11EC) = (f32) (var_f1 * 0.0002f);
    if (M2C_FIELD(&D_00833640, s32 *, 0x1C) & 0x2000) {
        temp_17 = func_00320F50(D_005520AC, 0xFEC8E354, var_6, M2C_FIELD(&D_00833640, s32 *, 0x1C), &D_00833640);
        temp_16 = func_0028DD88(temp_f20) + 0x5F;
        func_00400F78(D_00552088, temp_17, temp_16, func_0028DD88(temp_f21) + 0x1E, 1);
    } else if (!(M2C_FIELD(&D_00833640, s32 *, 0x1C) & 0x800)) {
        temp_17_2 = func_00320F50(D_005520AC, 0xC8CE9422, var_6, M2C_FIELD(&D_00833640, s32 *, 0x1C), &D_00833640);
        func_004C8FB0(m2c_sp, 0x1F, &D_005F2070, temp_17_2, func_0028DE50(M2C_FIELD(M2C_FIELD(&D_00833640, void **, 8), f32 *, 0x11EC)));
        temp_16_2 = func_0028DD88(temp_f20) + 0x5F;
        func_00400EE0(D_00552088, m2c_sp, temp_16_2, func_0028DD88(temp_f21) + 0x1E, 1);
    }
}
