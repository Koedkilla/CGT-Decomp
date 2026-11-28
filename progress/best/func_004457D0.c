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
s32 func_0042AD58();                                /* extern */
M2C_UNK func_00446040();                 /* extern */
s32 func_004460D8();  /* extern */
M2C_UNK func_004C7848();                 /* extern */
M2C_UNK func_004C9058();        /* extern */
M2C_UNK *func_004CA198();                    /* extern */
M2C_UNK func_004CB020();                         /* extern */
s32 func_004CB030();                                /* extern */
extern M2C_UNK D_00569230;
extern s32 D_0056934C;
extern M2C_UNK D_00611D20;
extern s8 D_007A78A0;

s32 func_004457D0(M2C_UNK **arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp0, s32 arg_sp8, s32 arg_sp10, s32 arg_sp18, s32 arg_sp20, s32 arg_sp28) {
    M2C_UNK *temp_2;
    M2C_UNK *var_16;
    s32 temp_hi;
    s32 var_17;
    s32 var_17_2;
    s32 var_2;
    s32 var_3;
    s8 *var_4;
    void *temp_5;
    void *var_6;

    if (arg0 == NULL) {
        var_16 = &D_00569230;
    } else {
        temp_2 = func_004CA198(0x118);
        *arg0 = temp_2;
        var_16 = temp_2;
    }
    var_17 = 0;
    func_004CB020(func_0042AD58());
    func_004C7848(var_16 + 4, arg3);
    func_004C7848(var_16 + 0x44, arg4);
    M2C_FIELD(var_16, s32 *, 0xC0) = arg2;
    M2C_FIELD(var_16, s32 *, 0) = arg1;
    M2C_FIELD(var_16, s32 *, 0xB8) = 1;
    M2C_FIELD(var_16, s32 *, 0x88) = arg7;
    M2C_FIELD(var_16, s32 *, 0x114) = arg_sp28;
    M2C_FIELD(var_16, s32 *, 0x8C) = arg_sp0;
    M2C_FIELD(var_16, s32 *, 0x90) = arg_sp8;
    M2C_FIELD(var_16, s32 *, 0x94) = arg_sp10;
    M2C_FIELD(var_16, s32 *, 0x98) = arg_sp18;
    M2C_FIELD(var_16, s32 *, 0xC8) = arg6;
    M2C_FIELD(var_16, s32 *, 0x9C) = arg_sp20;
    M2C_FIELD(var_16, s32 *, 0xAC) = 0;
    M2C_FIELD(var_16, s32 *, 0xB0) = 0;
    M2C_FIELD(var_16, s32 *, 0xA0) = 0;
    M2C_FIELD(var_16, s32 *, 0xA4) = 0;
    M2C_FIELD(var_16, s32 *, 0xDC) = 0;
    M2C_FIELD(var_16, s32 *, 0xBC) = arg5;
    M2C_FIELD(var_16, s32 *, 0xC4) = 0;
    M2C_FIELD(var_16, s32 *, 0x10C) = 0;
    M2C_FIELD(var_16, s16 *, 0x110) = 0;
    M2C_FIELD(var_16, s32 *, 0xA8) = 0;
    M2C_FIELD(var_16, s32 *, 0xB4) = 0;
    do {
        temp_5 = var_16 + var_17;
        temp_hi = func_004CB030() % 255;
        var_17 += 1;
        M2C_FIELD(temp_5, s8 *, 0x84) = (s8) temp_hi;
    } while (var_17 < 4);
    var_17_2 = 0;
    var_2 = 0 * 4;
    do {
        var_17_2 += 1;
        M2C_FIELD((var_16 + var_2), s32 *, 0xE0) = -1;
        var_2 = var_17_2 * 4;
    } while (var_17_2 < 0xA);
    M2C_FIELD(var_16, s32 *, 0x108) = 0;
    if (D_0056934C == 0) {
        func_00446040(temp_hi, temp_5);
    }
    if (arg5 != 0) {
        var_4 = &D_007A78A0;
        var_6 = var_16 + 0xCC;
        if (D_007A78A0 == 0) {
            func_004C9058(m2c_sp, &D_00611D20, arg3);
            var_4 = m2c_sp;
            var_6 = var_16 + 0xCC;
        }
        var_3 = func_004460D8(var_4, 0x6CFC, var_6, 0);
    } else {
        var_3 = 1;
    }
    return (var_3 != 0) ? 0 : 3;
}
