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
s32 func_003192A0();               /* extern */
s32 func_0038A890();   /* extern */
M2C_UNK func_0038BAF0();              /* extern */

s32 func_0038B978(void *arg0, void *arg1, s32 arg2) {
    u8 sp0;
    s32 temp_16;
    s32 temp_20;
    s32 temp_20_2;
    s32 temp_5;
    s32 var_23;
    s32 var_3;
    s32 var_6;
    u16 var_21;
    u32 temp_4;
    u32 var_2;
    u64 temp_3;
    void *temp_18;

    var_23 = 0;
    var_21 = 0;
    temp_3 = M2C_FIELD(arg1, u64 *, 0x50);
    sp0 = 3;
    temp_20 = (temp_3 >> 0x21) & 0xFF & 1;
    temp_20_2 = !(temp_3 & (0x8000 << 0x11)) ? (temp_20 == 0) : temp_20;
    if (M2C_FIELD(arg0, u16 *, 8) != 0) {
loop_2:
        temp_18 = M2C_FIELD(arg0, s32 *, 0x14) + (var_21 * 0x28);
        temp_4 = M2C_FIELD(temp_18, u32 *, 0x24);
        var_3 = var_21 + 1;
        if (((temp_4 >> 2) & 1) == temp_20_2) {
            var_2 = temp_4 >> 1;
            if (M2C_FIELD(arg1, u64 *, 0x50) & (0x8000 << 0x11)) {
                var_2 = (u32) (u8) M2C_FIELD(temp_18, u32 *, 0x24);
            }
            temp_16 = var_2 & 1;
            temp_5 = M2C_FIELD(arg0, s32 *, 0x28);
            var_6 = 0;
            if (temp_5 != -1) {
                var_6 = func_003192A0(D_0055F9C0, temp_5, 0);
            }
            var_3 = var_21 + 1;
            if (temp_16 == 1) {
                var_23 = 1;
                if (func_0038A890(temp_18, M2C_FIELD(arg1, s32 *, 0), var_6, m2c_sp, arg2) == temp_16) {
                    func_0038BAF0(arg0, arg1);
                    M2C_FIELD(arg1, u16 *, 6) = var_21;
                    M2C_FIELD(arg1, u8 *, 4) = sp0;
                    return 2;
                }
                var_3 = var_21 + 1;
                goto block_11;
            }
            goto block_11;
        }
block_11:
        var_21 = var_3 & 0xFFFF;
        if (var_21 >= (u16) M2C_FIELD(arg0, u16 *, 8)) {
            goto block_12;
        }
        goto loop_2;
    }
block_12:
    func_0038BAF0(arg0, arg1);
    return var_23;
}
