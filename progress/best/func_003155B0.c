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
M2C_UNK func_002EC9E0(); /* extern */
M2C_UNK func_002ECB00(); /* extern */
M2C_UNK func_00312128();    /* extern */
f32 func_003E3DF0();                  /* extern */
M2C_UNK func_003FF1E8(); /* extern */
f32 func_004BD998();                    /* extern */
f32 func_004BDA78();                    /* extern */
extern f32 D_0055F918;

s32 func_003155B0(void *arg0, s32 arg1, s32 arg2, s128 *arg3) {
    s128 sp10;
    f32 var_f13;
    f32 var_f20;
    s128 *var_7;
    s32 temp_4;
    s32 temp_4_2;
    u32 temp_3;
    void *temp_16;

    if (arg3 == NULL) {
        var_7 = NULL;
        goto block_15;
    }
    temp_16 = M2C_FIELD(arg0, s32 *, 8) + (arg1 * 0x230);
    sp10 = *arg3;
    if (((s32) M2C_FIELD(temp_16, s32 *, 0x1F0) >> 3) & 1) {
        func_002ECB00(M2C_FIELD(temp_16, s32 *, 0x1F8), 0, m2c_sp, m2c_sp);
        func_002EC9E0(M2C_FIELD(temp_16, s32 *, 0x1F8), 0, &sp10, &sp10);
    }
    M2C_FIELD(arg0, s32 *, 0x5C) = 8;
    M2C_FIELD(arg0, s32 *, 0x58) = 3;
    func_003FF1E8(arg0 + 0x30, arg3, m2c_sp, 0x3F800000);
    temp_3 = M2C_FIELD(temp_16, u32 *, 0x6C);
    if (temp_3 != 0x10) {
        temp_4 = M2C_FIELD(temp_16, s32 *, 0x1F0);
        temp_4_2 = temp_4 >> 4;
        if (((temp_4 >> 4) & 1) || (temp_3 < 4U)) {
            if (!(temp_4_2 & 1) || (temp_3 >= 4U)) {
                var_f20 = 0.5f;
                if (temp_4_2 & 1) {
                    var_f20 = 0.95f;
                }
                if (!(var_f20 <= func_004BD998(temp_4_2, 0x3F800000))) {
                    goto block_12;
                }
                goto block_14;
            }
block_12:
            M2C_FIELD(((M2C_FIELD(temp_16, u32 *, 0x6C) * 0x10) + temp_16), s128 *, 0x70) = sp10;
            var_f13 = func_003E3DF0(&sp10, M2C_FIELD(temp_16, s128 **, 0x1F4)) * D_0055F918;
            if (var_f13 < 20.0f) {
                goto block_13;
            }
            if (var_f13 > 50.0f) {
                var_f13 = 50.0f;
            }
            M2C_FIELD((temp_16 + (M2C_FIELD(temp_16, u32 *, 0x6C) * 4)), f32 *, 0x170) = func_004BDA78(0x41A00000, var_f13);
            M2C_FIELD((temp_16 + (M2C_FIELD(temp_16, u32 *, 0x6C) * 4)), f32 *, 0x1B0) = func_004BD998(0x43B3F333);
            M2C_FIELD(temp_16, u32 *, 0x6C) = (u32) (M2C_FIELD(temp_16, u32 *, 0x6C) + 1);
            return 0;
        }
block_13:
        goto block_14;
    }
block_14:
    var_7 = arg3;
block_15:
    func_00312128(arg0, arg1, arg2, var_7);
    return 1;
}
