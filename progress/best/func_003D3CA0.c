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
u8 func_003C89F8();                     /* extern */
s32 func_003D33C0();                  /* extern */
M2C_UNK func_003D3A48();        /* extern */
M2C_UNK func_003D51E0();             /* extern */
s32 func_003FAE58();                  /* extern */
s32 func_004C6338();               /* extern */
M2C_UNK func_004C71CC(); /* extern */
extern s32 D_00563EB0;

void func_003D3CA0(void *arg0, void **arg1, void *arg2) {
    M2C_UNK sp100;
    s32 sp200;
    s32 sp204;
    s32 sp208;
    s32 sp20C;
    s32 sp210;
    f32 sp214;
    M2C_UNK temp_5_2;
    M2C_UNK temp_6_2;
    M2C_UNK temp_7;
    f32 *var_4;
    s32 temp_2_5;
    s32 temp_3;
    s32 temp_4_3;
    s32 temp_6;
    s32 var_2;
    u32 var_5;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_6;
    void *temp_4;
    void *temp_4_2;
    void *temp_5;
    void *temp_5_3;

    temp_2 = *arg1;
    temp_3 = M2C_UNALIGNED32(M2C_FIELD(temp_2, M2C_UNK *, 0));
    sp200 = temp_3;
    temp_2_2 = temp_2 + 4;
    *arg1 = temp_2_2;
    func_004C71CC(m2c_sp, temp_2_2, sp200);
    *(m2c_sp + temp_3) = 0;
    temp_5 = *arg1 + temp_3;
    *arg1 = temp_5;
    M2C_FIELD(arg0, s32 *, 4) = func_004C6338(m2c_sp, temp_5);
    M2C_FIELD(arg0, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(*arg1, M2C_UNK *, 0));
    temp_4 = *arg1;
    *arg1 = temp_4 + 4;
    if ((u16) M2C_FIELD(arg2, u16 *, 0) < 0x2DU) {
        M2C_FIELD(arg0, u8 *, 8) = (u8) M2C_FIELD(temp_4, u8 *, 4);
        *arg1 += 1;
    } else {
        temp_5_2 = M2C_UNALIGNED32(M2C_FIELD(temp_4, u8 *, 4));
        sp204 = temp_5_2;
        *arg1 = temp_4 + 8;
        M2C_FIELD(arg0, u8 *, 8) = func_003C89F8(D_00563EB0, temp_5_2);
    }
    if ((u16) M2C_FIELD(arg2, u16 *, 0) >= 0x34U) {
        M2C_FIELD(arg0, M2C_UNK *, 0x10) = M2C_UNALIGNED32(M2C_FIELD(*arg1, M2C_UNK *, 0));
        *arg1 += 4;
    }
    temp_2_3 = *arg1;
    sp208 = 0;
    sp20C = 0;
    temp_5_3 = temp_2_3 + 4;
    temp_6 = M2C_UNALIGNED32(M2C_FIELD(temp_2_3, M2C_UNK *, 0));
    sp208 = temp_6;
    *arg1 = temp_5_3;
    if (temp_6 != 0) {
        func_004C71CC(m2c_sp, temp_5_3, temp_6);
        *(m2c_sp + sp208) = 0;
        *arg1 += sp208;
        M2C_FIELD(arg0, s32 *, 0x18) = func_003D33C0(M2C_FIELD(arg2, s32 *, 8), m2c_sp);
        func_003D51E0(arg0, 0);
    }
    temp_4_2 = *arg1;
    sp20C = M2C_UNALIGNED32(M2C_FIELD(temp_4_2, M2C_UNK *, 0));
    *arg1 = temp_4_2 + 4;
    temp_2_4 = temp_4_2 + 8;
    if (sp20C != 0) {
        sp210 = 0;
        temp_7 = M2C_UNALIGNED32(M2C_FIELD(temp_4_2, u8 *, 4));
        sp210 = temp_7;
        *arg1 = temp_2_4;
        func_004C71CC(&sp100, temp_2_4, sp20C, temp_7);
        *(&sp100 + sp20C) = 0;
        *arg1 += sp20C;
        temp_4_3 = M2C_FIELD(arg0, s32 *, 0x18);
        var_2 = sp210;
        if (temp_4_3 != 0) {
            temp_2_5 = func_003FAE58(temp_4_3, &sp100);
            sp210 = temp_2_5;
            var_2 = temp_2_5;
        }
        if (var_2 < 0) {
            sp210 = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x1C) = sp210;
    }
    var_5 = 0;
    var_4 = arg0 + 0x20;
    do {
        temp_2_6 = *arg1;
        var_5 += 1;
        temp_6_2 = M2C_UNALIGNED32(M2C_FIELD(temp_2_6, M2C_UNK *, 0));
        sp214 = temp_6_2;
        *arg1 = temp_2_6 + 4;
        *var_4 = sp214;
        var_4 += 8;
    } while (var_5 < 4U);
    M2C_FIELD(arg0, f32 *, 0x4C) = 100.0f;
    M2C_FIELD(arg0, f32 *, 0x48) = 100.0f;
    func_003D3A48(arg0, var_5, temp_6_2);
}
