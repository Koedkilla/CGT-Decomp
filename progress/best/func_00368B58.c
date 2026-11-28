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
M2C_UNK func_00346790();                            /* extern */
M2C_UNK func_003467B8();                         /* extern */
s32 func_004DA3A0();                   /* extern */
s32 func_004E3258();           /* extern */
extern s32 D_006455C8;
extern s32 D_00645690;
extern s32 D_006456CC;
extern s32 D_006456D0;

s32 func_00368B58(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_16;
    s32 temp_2;
    s32 temp_4;
    s32 var_16;

    if (D_006455C8 != 0) {
        func_00346790();
        var_16 = func_004E3258(arg1, arg0, arg2 != 0, m2c_sp);
        func_003467B8();
        goto block_6;
    }
    if (D_00645690 < 0) {
        return -1;
    }
    func_00346790();
    temp_2 = func_004DA3A0(D_00645690, arg0, arg1 << 0xB);
    temp_4 = temp_2 + 0x7FF;
    temp_16 = (s32) ((temp_4 > -1) ? temp_4 : (temp_2 + 0xFFE)) >> 0xB;
    D_006456D0 += temp_16;
    func_003467B8(temp_4);
    var_16 = (D_006456D0 >= D_006456CC) ? arg1 : temp_16;
block_6:
    return var_16;
}
