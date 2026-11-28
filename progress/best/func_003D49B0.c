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
void *func_003D4660();               /* extern */
s32 func_004C6338();                          /* extern */
M2C_UNK func_004C9058();   /* extern */
extern M2C_UNK D_0060A7D0;

u32 func_003D49B0(void *arg0, s32 arg1, s32 arg2, u8 arg3, s32 arg4, s32 arg5, s32 arg6, f32 fparg0, f32 fparg1) {
    s32 var_2_3;
    s8 temp_22;
    s8 temp_30;
    u32 temp_4;
    u32 var_2;
    u32 var_2_2;
    u32 var_2_4;
    u32 var_4;
    u32 var_5;
    u32 var_5_2;
    u8 temp_21;
    u8 temp_2;
    u8 temp_2_2;
    u8 var_7;
    void *temp_16;
    void *temp_17;
    void *var_3;

    var_7 = arg3;
    temp_21 = var_7;
    temp_22 = arg5 & 0xFF;
    temp_30 = arg4 & 0xFF;
    temp_2 = M2C_FIELD(arg0, u8 *, 0x14);
    var_5 = 0;
    if (temp_2 != 0) {
        var_7 = temp_2;
        var_2_2 = 0 & 0xFF;
loop_2:
        if (var_2_2 < var_7) {
            var_3 = *(s32 *)((var_2_2 * 4) + M2C_FIELD(arg0, s32 *, 0x10));
        } else {
            var_3 = NULL;
        }
        if ((M2C_FIELD(var_3, u8 *, 0x18) & 1) != arg1) {
            var_5 += 1;
            goto block_23;
        }
        temp_4 = (u32) M2C_FIELD(var_3, u8 *, 0x18);
        if (((temp_4 >> 1) & 1) != arg2) {
            var_5 += 1;
            goto block_23;
        }
        if (((temp_4 >> 2) & 1) != temp_21) {
            var_5 += 1;
            goto block_23;
        }
        if (M2C_FIELD(var_3, u8 *, 0x19) != temp_30) {
            var_5 += 1;
            goto block_23;
        }
        if (M2C_FIELD(var_3, f32 *, 0x1C) != fparg0) {
            var_5 += 1;
            goto block_23;
        }
        var_5 += 1;
        if ((M2C_FIELD(var_3, f32 *, 0x20) != fparg1) || (M2C_FIELD(var_3, u8 *, 8) != temp_22) || (var_2 = var_2_2, (M2C_FIELD(var_3, s32 *, 0xC) != arg6))) {
block_23:
            var_2_2 = var_5 & 0xFF;
            if (var_5 >= var_7) {
                goto block_24;
            }
            goto loop_2;
        }
    } else {
block_24:
        temp_17 = arg0 + 0x10;
        func_004C9058(m2c_sp, &D_0060A7D0, M2C_FIELD(temp_17, u8 *, 4), var_7);
        temp_16 = func_003D4660(arg0, 2);
        M2C_FIELD(temp_16, s32 *, 4) = func_004C6338(m2c_sp);
        *(u8 *)((M2C_FIELD(temp_17, u8 *, 4) * 4) + M2C_FIELD(arg0, s32 *, 0x10)) = temp_16;
        M2C_FIELD(temp_17, u8 *, 4) = (u8) (M2C_FIELD(temp_17, u8 *, 4) + 1);
        M2C_FIELD(temp_16, f32 *, 0x1C) = fparg0;
        M2C_FIELD(temp_16, f32 *, 0x20) = fparg1;
        M2C_FIELD(temp_16, s8 *, 8) = temp_22;
        M2C_FIELD(temp_16, s32 *, 0xC) = arg6;
        M2C_FIELD(temp_16, s32 *, 0x18) = (s32) ((((((M2C_FIELD(temp_16, s32 *, 0x18) & ~1) | (arg1 & 1)) & ~2) | ((arg2 & 1) * 2)) & ~4) | ((temp_21 & 1) * 4));
        M2C_FIELD(temp_16, s8 *, 0x19) = temp_30;
        if (temp_16 == NULL) {
            goto block_34;
        }
        temp_2_2 = M2C_FIELD(temp_17, u8 *, 4);
        var_5_2 = 0;
        if (temp_2_2 != 0) {
            var_4 = 0 & 0xFF;
loop_29:
            if (var_4 < temp_2_2) {
                var_2_3 = *(s32 *)((var_4 * 4) + M2C_FIELD(arg0, s32 *, 0x10));
            } else {
                var_2_3 = 0;
            }
            var_5_2 += 1;
            if (var_2_3 != temp_16) {
                var_4 = var_5_2 & 0xFF;
                if (var_5_2 >= temp_2_2) {
                    goto block_34;
                }
                goto loop_29;
            }
            var_2_4 = var_4;
        } else {
block_34:
            var_2_4 = 0xFF;
        }
        var_2 = var_2_4 & 0xFF;
    }
    return var_2;
}
