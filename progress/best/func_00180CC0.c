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

s32 func_00180CE8();                             /* extern */
s32 func_0019FA20();                    /* extern */
s32 func_001DE800();                     /* extern */
void *func_003192A0();                      /* extern */
extern s8 D_0055F920;
extern s32 D_005627C8;

s32 func_00180CC0(s32 arg0) {
    s32 temp_17;
    s32 temp_2_2;
    s32 var_2;
    void *temp_2;
    void *temp_3;

    if (D_005627C8 == 0) {
        if ((0 == 0) || (temp_2 = func_003192A0(D_0055F9C0, arg0), temp_3 = M2C_FIELD(temp_2, void **, 0x4C), (M2C_FIELD(temp_3, s32 (**)(void *), 0x2C)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x28)) == 0)) || ((temp_2_2 = func_0019FA20(arg0, 0), var_2 = 0, (temp_2_2 == 1)) && (temp_17 = M2C_FIELD(temp_2, u8 *, 0x11) == D_0055F920, var_2 = 0, (temp_17 == temp_2_2)) && ((((u64) M2C_FIELD(temp_2, u64 *, 0x1378) >> 0x32) & 0xFF & 1) || (var_2 = 1, (func_001DE800(temp_2, temp_2_2) != temp_17))))) {
            var_2 = 0;
        }
        return var_2;
    }
    return func_00180CE8();
}
