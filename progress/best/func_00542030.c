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

M2C_UNK func_004BD8B8();               /* extern */

void func_00542030(void *arg0, u32 *arg1, s32 arg2) {
    s32 var_2;
    s32 var_6;
    u32 temp_4;
    u32 temp_4_2;
    u32 temp_5;
    u32 var_2_2;

    temp_4 = *arg1;
    if (temp_4 != 0) {
        temp_5 = M2C_FIELD(arg0, u32 *, 0x10);
        if (arg2 > 0) {
            var_2 = arg2 - 1;
            do {
                var_2 -= 1;
            } while (var_2 != 0);
        }
        if ((temp_4 < temp_5) || (temp_4 >= (u32) (temp_5 + (M2C_FIELD(arg0, s32 *, 4) << 6)))) {
            if (M2C_FIELD(arg0, s32 *, 0x1C) == 0) {
                if (temp_4 != 0) {
                    func_004BD8B8(temp_4, temp_5);
                }
            } else {
                var_6 = arg2 - 1;
                if (temp_4 != 0) {
                    temp_4_2 = temp_4 - M2C_FIELD(temp_4, u8 *, -1);
                    if (var_6 != 0xFFFFFFFF) {
                        var_2_2 = *arg1;
                        do {
                            var_6 -= 1;
                            var_2_2 += 0x40;
                        } while (var_6 != 0xFFFFFFFF);
                        *arg1 = var_2_2;
                    }
                    if (temp_4_2 != 0) {
                        func_004BD8B8(temp_4_2, temp_5, var_6);
                    }
                    *arg1 = 0;
                }
            }
        }
        *arg1 = 0;
    }
}
