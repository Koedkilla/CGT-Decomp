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
M2C_UNK func_003BF930();             /* extern */
s8 func_003D5410();            /* extern */
M2C_UNK func_003D6C40();                            /* extern */
M2C_UNK func_003D7650();        /* extern */
M2C_UNK func_003D76B0();        /* extern */
M2C_UNK func_003D7740();  /* extern */
M2C_UNK func_004C5510();           /* extern */
M2C_UNK func_004C71CC();         /* extern */
extern s32 D_00563EC8;

void func_003D6A30(void *arg0, void **arg1, u16 *arg2) {
    M2C_UNK sp100;
    s32 sp300;
    s32 sp304;
    s32 sp308;
    s32 sp30C;
    u32 sp310;
    s32 sp314;
    M2C_UNK temp_6;
    s8 *var_16;
    s8 temp_2_7;
    u32 var_18;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_5;
    void *temp_5_2;

    if ((u16) *arg2 < 0x39U) {
        func_003D6C40();
        return;
    }
    func_003BF930(arg0, arg1);
    if (((u32) M2C_FIELD(arg0, u32 *, 0x3C) >> 0xB) & 1) {
        temp_2 = *arg1;
        sp300 = M2C_UNALIGNED32(M2C_FIELD(temp_2, M2C_UNK *, 0));
        *arg1 = temp_2 + 4;
        func_003D7650(arg0, sp300, 0);
        temp_2_2 = *arg1;
        sp304 = M2C_UNALIGNED32(M2C_FIELD(temp_2_2, M2C_UNK *, 0));
        temp_5 = temp_2_2 + 4;
        *arg1 = temp_5;
        if (sp304 != 0) {
            func_004C71CC(m2c_sp, temp_5, sp304);
            *arg1 += sp304;
        }
        *(m2c_sp + sp304) = 0;
    } else {
        temp_2_3 = *arg1;
        sp308 = M2C_UNALIGNED32(M2C_FIELD(temp_2_3, M2C_UNK *, 0));
        *arg1 = temp_2_3 + 4;
        func_003D76B0(arg0, sp308, 0);
        temp_2_4 = *arg1;
        sp30C = M2C_UNALIGNED32(M2C_FIELD(temp_2_4, M2C_UNK *, 0));
        temp_5_2 = temp_2_4 + 4;
        *arg1 = temp_5_2;
        if (sp30C != 0) {
            func_004C71CC(m2c_sp, temp_5_2, sp30C);
            *arg1 += sp30C;
        }
        *(m2c_sp + sp30C) = 0;
        func_004C5510(&sp100, m2c_sp);
        func_003D7740(arg0, &sp100, 0);
    }
    temp_2_5 = *arg1;
    sp310 = M2C_UNALIGNED32(M2C_FIELD(temp_2_5, M2C_UNK *, 0));
    *arg1 = temp_2_5 + 4;
    var_18 = 0;
    if (sp310 != 0) {
        var_16 = arg0 + 0x40;
        do {
            temp_2_6 = *arg1;
            temp_6 = M2C_UNALIGNED32(M2C_FIELD(temp_2_6, M2C_UNK *, 0));
            sp314 = temp_6;
            *arg1 = temp_2_6 + 4;
            temp_2_7 = func_003D5410(D_00563EC8, 1, temp_6);
            *var_16 = temp_2_7;
            if ((temp_2_7 & 0xFF) == 0xFF) {
                *var_16 = 0;
            }
            var_18 += 1;
            var_16 += 1;
        } while (var_18 < sp310);
    }
}
