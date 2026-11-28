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
M2C_UNK func_0049D8A0();                      /* extern */
s32 func_0049D8F0();                     /* extern */
M2C_UNK func_004C6520();      /* extern */
extern M2C_UNK D_00616058;
extern u8 D_007DE7E0;

s32 func_0049DDB0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *sp0;
    s32 temp_4_2;
    s32 var_16;
    s32 var_16_2;
    s32 var_17;
    u8 *temp_3_2;
    u8 *temp_4;
    u8 *var_6;
    u8 temp_3;

    var_17 = arg2;
    func_0049D8A0();
    if (func_0049D8F0(arg0, arg1) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x10) == 1) {
            sp0 = &D_007DE7E0;
            func_0049D8A0(arg0);
            var_6 = M2C_FIELD(arg0, u8 **, 8);
            if (M2C_FIELD(var_6, u8 *, 0) != 0x29) {
                do {
                    temp_3 = *var_6;
                    temp_4_2 = temp_3 & 0xFF;
                    if ((temp_4_2 == 0x28) || (temp_4_2 == 0x2C)) {
                        *sp0 = 0x20;
                    } else {
                        *sp0 = temp_3;
                    }
                    temp_4 = M2C_FIELD(arg0, u8 **, 8);
                    temp_3_2 = temp_4 + 1;
                    M2C_FIELD(arg0, u8 **, 8) = temp_3_2;
                    sp0 += 1;
                    var_6 = temp_3_2;
                } while (M2C_FIELD(temp_4, u8 *, 1) != 0x29);
            }
            *sp0 = 0x20;
            sp0 = &D_007DE7E0;
            M2C_FIELD(arg0, u8 **, 8) = (u8 *) (M2C_FIELD(arg0, u8 **, 8) + 1);
            if (arg3 > 0) {
                var_16 = arg3;
                do {
                    func_004C6520(m2c_sp, &D_00616058, var_17);
                    var_16 -= 1;
                    var_17 += 4;
                } while (var_16 != 0);
                return 1;
            }
            goto block_15;
        }
        var_16_2 = arg3;
        if (arg3 > 0) {
            do {
                func_004C6520(arg0 + 8, &D_00616058, var_17);
                var_16_2 -= 1;
                var_17 += 4;
            } while (var_16_2 != 0);
        }
block_15:
        return 1;
    }
    return 0;
}
