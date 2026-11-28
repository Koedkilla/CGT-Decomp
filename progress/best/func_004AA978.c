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
s32 func_00372918();              /* extern */
s32 func_004A8BE0();                       /* extern */
extern void *D_005627C8;

s32 func_004AA978(void *arg0, u8 *arg1, void *arg2) {
    s32 sp4;
    s32 sp8;
    s32 temp_16;
    s32 temp_7;
    s32 var_16;
    s32 var_18;
    s32 var_4;
    s32 var_6;
    void *temp_21;
    void *temp_2;
    void *temp_3;

    if (M2C_FIELD(arg0, u8 *, 0x68) & 1) {
        temp_21 = arg2 + M2C_FIELD(arg2, u8 *, 0);
        if (M2C_FIELD(arg2, u8 *, 1) != M2C_FIELD(arg0, s32 *, 0x44)) {
            return 1;
        }
        var_6 = 0;
        var_4 = 0;
loop_5:
        temp_7 = var_4 * 0x14;
        if ((((u32) M2C_FIELD((temp_7 + arg0), u32 *, 0x14) >> 8) & 1) == 1) {
            if (*arg1 != M2C_FIELD(((var_4 * 0x14) + arg0), u8 *, 0x14)) {
                goto block_9;
            }
            var_6 = 1;
        } else {
block_9:
            var_4 += 1;
            if (var_4 < 3) {
                goto loop_5;
            }
        }
        var_18 = 0;
        if (var_6 == 0) {
            temp_16 = M2C_FIELD(D_005627C8, s32 *, 0xB8);
            if (temp_16 != 0) {
                var_18 = 0;
                if (func_00372918(temp_16, 0x14, var_6, temp_7) == 1) {
                    temp_2 = M2C_FIELD(arg0, void **, 0x6C);
                    M2C_FIELD(temp_2, M2C_UNK (**)(void *, s32), 0xA4)(arg0 + M2C_FIELD(temp_2, s16 *, 0xA0), temp_16);
                    var_18 = 0;
                }
            }
        }
loop_15:
        if ((((u32) M2C_FIELD(((var_18 * 0x14) + arg0), u32 *, 0x14) >> 8) & 1) != 1) {
            var_18 += 1;
            goto block_28;
        }
        if (M2C_FIELD(((var_18 * 0x14) + arg0), u8 *, 0x14) != *arg1) {
            var_18 += 1;
block_28:
            if (var_18 < 3) {
                goto loop_15;
            }
        } else {
            var_16 = 0;
loop_22:
            if (func_004A8BE0(*(s32 *)((var_16 * 4) + M2C_FIELD(arg0, s32 *, 0)), arg1) != 1) {
                temp_3 = M2C_FIELD(arg0, void **, 0x6C);
                sp8 = (s32) M2C_FIELD(arg2, u16 *, 2);
                sp4 = var_18;
                M2C_FIELD(temp_3, M2C_UNK (**)(void *, void *, s32 *, void *, void *, s32 *, s32), 0x10C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x108), m2c_sp, &sp4, temp_21, arg2 + 8, &sp8, var_16);
            }
            var_16 += 1;
            if (var_16 < 2) {
                goto loop_22;
            }
        }
        goto block_29;
    }
block_29:
    return 1;
}
