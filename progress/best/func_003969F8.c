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
M2C_UNK func_003963C8();         /* extern */
M2C_UNK func_003965C8();                 /* extern */
M2C_UNK func_00396930();                    /* extern */
s32 func_003A7C38();                          /* extern */
M2C_UNK func_0054CBE0();                      /* extern */
extern M2C_UNK D_00652660;

u32 func_003969F8(void *arg0) {
    s32 temp_2_2;
    s32 temp_4;
    s32 var_16;
    u32 temp_2;

    func_0054CBE0(m2c_sp);
    if ((u32) M2C_FIELD(&D_00652660, u32 *, 0x458) < 0x100U) {
        func_003963C8(m2c_sp, arg0, M2C_FIELD(arg0, f32 *, 0x108));
        temp_2_2 = func_003A7C38(m2c_sp);
        if (temp_2_2 != 0) {
            func_003965C8(temp_2_2, arg0);
            var_16 = 0;
            if (M2C_FIELD(arg0, s32 *, 0x100) > 0) {
loop_7:
                temp_4 = var_16 * 0x38;
                var_16 += 1;
                func_00396930(M2C_FIELD(arg0, s32 *, 0x104) + temp_4, temp_2_2);
                if (var_16 < M2C_FIELD(arg0, s32 *, 0x100)) {
                    goto loop_7;
                }
            }
            temp_2 = M2C_FIELD(&D_00652660, u32 *, 0x458);
            M2C_FIELD((&D_00652660 + (temp_2 * 4)), s32 *, 0x48) = temp_2_2;
            M2C_FIELD(&D_00652660, u32 *, 0x458) = (u32) (M2C_FIELD(&D_00652660, u32 *, 0x458) + 1);
            return temp_2;
        }
        goto block_4;
    }
block_4:
    return 0xFFFFFFFFU;
}
