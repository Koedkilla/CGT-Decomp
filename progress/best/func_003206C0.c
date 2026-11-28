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
s32 func_004BD800();                    /* extern */
s32 func_004C5418();                  /* extern */
M2C_UNK func_004C55F0();                 /* extern */

void func_003206C0(void *arg1, s32 *arg2) {
    s32 temp_2_2;
    s32 var_4;
    u8 temp_2;
    void *var_3;
    void *var_5;

    var_5 = arg1;
    var_4 = 0;
    var_3 = m2c_sp;
    do {
        var_4 += 1;
        if (var_4 == 0x101) {
            M2C_FIELD(var_3, u16 *, 0) = 0U;
        } else {
            M2C_FIELD(var_3, u16 *, 0) = (u8) M2C_FIELD(var_5, u8 *, 0);
            temp_2 = M2C_FIELD(var_5, u8 *, 1);
            var_5 += 2;
            M2C_FIELD(var_3, u8 *, 1) = temp_2;
        }
        var_3 += 2;
    } while (M2C_FIELD(var_3, u16 *, 0) != 0);
    temp_2_2 = func_004BD800(func_004C5418(m2c_sp, var_5) + 1, 0x62);
    *arg2 = temp_2_2;
    func_004C55F0(temp_2_2, m2c_sp);
}
