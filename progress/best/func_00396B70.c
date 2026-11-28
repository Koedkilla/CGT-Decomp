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
M2C_UNK func_003963C8();              /* extern */
M2C_UNK func_003965C8();                 /* extern */
M2C_UNK func_00396AE0();                    /* extern */
s32 func_003A0C20();                          /* extern */
M2C_UNK func_0054CC08();                      /* extern */
extern M2C_UNK D_00652660;

u32 func_00396B70(void *arg0) {
    s32 temp_16;
    s32 temp_2_2;
    s32 temp_4;
    s32 var_18;
    u32 temp_2;
    void **temp_3;

    func_0054CC08(m2c_sp);
    if (((u32) M2C_FIELD(&D_00652660, u32 *, 0x458) >= 0x100U) || (func_003963C8(m2c_sp, arg0), temp_2_2 = func_003A0C20(m2c_sp), (temp_2_2 == 0))) {
        return 0xFFFFFFFFU;
    }
    func_003965C8(temp_2_2, arg0);
    var_18 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x100) > 0) {
        do {
            temp_16 = var_18 * 0x34;
            func_00396AE0(M2C_FIELD(arg0, s32 *, 0x104) + temp_16, temp_2_2);
            temp_4 = var_18 * 4;
            var_18 += 1;
            temp_3 = temp_2_2 + 0x574 + temp_4;
            M2C_FIELD(*temp_3, s32 *, 0x50) = (s32) M2C_FIELD((temp_16 + M2C_FIELD(arg0, s32 *, 0x104)), s32 *, 0x2C);
            M2C_FIELD(*temp_3, s32 *, 0x54) = (s32) M2C_FIELD((temp_16 + M2C_FIELD(arg0, s32 *, 0x104)), s32 *, 0x30);
        } while (var_18 < M2C_FIELD(arg0, s32 *, 0x100));
    }
    temp_2 = M2C_FIELD(&D_00652660, u32 *, 0x458);
    M2C_FIELD((&D_00652660 + (temp_2 * 4)), s32 *, 0x48) = temp_2_2;
    M2C_FIELD(&D_00652660, u32 *, 0x458) = (u32) (M2C_FIELD(&D_00652660, u32 *, 0x458) + 1);
    return temp_2;
}
