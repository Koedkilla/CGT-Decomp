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
M2C_UNK func_0038E410();               /* extern */
M2C_UNK func_0038E648();                 /* extern */
M2C_UNK func_004C6520();       /* extern */
extern M2C_UNK D_006081F0;
extern M2C_UNK D_00608220;

void func_0038E7A8(void *arg0, s32 arg1, u32 arg2) {
    u16 sp20;
    s32 temp_18;
    s32 var_2;
    u16 temp_3;
    u16 var_22;
    u32 var_16;

    if (arg2 >= 0x6CU) {
        M2C_FIELD(arg0, s32 *, 0) = 1;
        func_004C6520(arg1, &D_00608220, &sp20);
        var_22 = 0;
        var_16 = 0;
        func_0038E648(arg0, sp20);
        if (sp20 != 0) {
loop_3:
            temp_18 = var_16 << 5;
            func_0038E410(M2C_FIELD(arg0, s32 *, 0xC) + temp_18, arg1, arg2);
            var_2 = var_16 + 1;
            if (M2C_FIELD(arg0, s32 *, 0) != 0) {
                temp_3 = M2C_FIELD((temp_18 + M2C_FIELD(arg0, s32 *, 0xC)), u16 *, 2);
                if (temp_3 >= var_22) {
                    var_22 = temp_3;
                } else {
                    M2C_FIELD(arg0, s32 *, 0) = 0;
                }
                var_2 = var_16 + 1;
            }
            var_16 = var_2 & 0xFFFF;
            if (var_16 < sp20) {
                goto loop_3;
            }
        }
        func_004C6520(arg1, &D_006081F0, m2c_sp);
    }
}
