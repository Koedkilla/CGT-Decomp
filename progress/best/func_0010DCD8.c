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

M2C_UNK func_0010DD78(); /* extern */

void func_0010DCD8(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_10;
    s32 temp_11;
    s32 temp_3;
    s32 var_2;
    s32 var_2_2;
    s32 var_3;
    s32 var_5;
    s32 var_5_2;
    s32 var_6;
    s32 var_6_2;
    s32 var_7;
    void *temp_5;
    void *temp_6;

    var_5 = arg1;
    var_6 = arg2;
    temp_10 = M2C_FIELD(arg0, s32 *, 0x48);
    if ((var_5 != 0) || (var_6 != 0)) {
        if (var_6 != 0) {
            if (var_6 > 0) {
                do {
                    var_6 -= 1;
                    M2C_FIELD(arg0, s32 *, 0x48) = (s32) M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x48) * 0x198) + M2C_FIELD(arg0, s32 *, 0x78)), u16 *, 0x190);
                } while (var_6 != 0);
                var_2 = 1;
            } else {
                var_2 = 0;
                if (var_6 < 0) {
                    var_6_2 = -var_6;
                    do {
                        var_6_2 -= 1;
                        M2C_FIELD(arg0, s32 *, 0x48) = (s32) M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x48) * 0x198) + M2C_FIELD(arg0, s32 *, 0x78)), u16 *, 0x18E);
                    } while (var_6_2 != 0);
                    var_2 = 0;
                }
            }
            temp_3 = M2C_FIELD(arg0, s32 *, 0x48);
            temp_11 = M2C_FIELD(arg0, s32 *, 0x78);
            temp_6 = (temp_3 * 0x198) + temp_11;
            if (M2C_FIELD(temp_6, s32 *, 0x18C) & 0x14) {
                if (0x1F == 0) {
                    M2C_FIELD(arg0, s32 *, 0x48) = temp_10;
                    goto block_15;
                }
                func_0010DD78(temp_6, 0x1F, var_2 * 2, 0x198, temp_10, temp_11);
                return;
            }
            M2C_FIELD(arg0, s32 *, 0x48) = temp_3;
            goto block_15;
        }
block_15:
        if (var_5 != 0) {
            if (var_5 > 0) {
                if (var_5 > 0) {
                    do {
                        var_5 -= 1;
                        M2C_FIELD(arg0, s32 *, 0x48) = (s32) M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x48) * 0x198) + M2C_FIELD(arg0, s32 *, 0x78)), u16 *, 0x194);
                    } while (var_5 != 0);
                }
                var_2_2 = 3;
            } else {
                var_2_2 = 2;
                if (var_5 < 0) {
                    var_5_2 = -var_5;
                    do {
                        var_5_2 -= 1;
                        M2C_FIELD(arg0, s32 *, 0x48) = (s32) M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x48) * 0x198) + M2C_FIELD(arg0, s32 *, 0x78)), u16 *, 0x192);
                    } while (var_5_2 != 0);
                    var_2_2 = 2;
                }
            }
            var_3 = M2C_FIELD(arg0, s32 *, 0x48);
            var_7 = 0x20;
loop_27:
            temp_5 = (var_3 * 0x198) + M2C_FIELD(arg0, s32 *, 0x78);
            if (M2C_FIELD(temp_5, s32 *, 0x18C) & 0x14) {
                var_7 -= 1;
                var_3 = (s32) M2C_FIELD((temp_5 + (var_2_2 * 2)), u16 *, 0x18E);
                if (var_7 == 0) {
                    M2C_FIELD(arg0, s32 *, 0x48) = temp_10;
                } else {
                    goto loop_27;
                }
            } else {
                M2C_FIELD(arg0, s32 *, 0x48) = var_3;
            }
        }
    }
}
