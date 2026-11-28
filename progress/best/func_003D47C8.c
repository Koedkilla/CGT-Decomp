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
M2C_UNK func_004C9058();       /* extern */
extern M2C_UNK D_0060A7C0;

u32 func_003D47C8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 fparg0) {
    s32 var_2_3;
    s8 temp_19;
    s8 temp_20;
    s8 temp_21;
    u32 var_2;
    u32 var_2_2;
    u32 var_2_4;
    u32 var_4;
    u32 var_4_2;
    u32 var_5;
    u8 temp_2;
    u8 temp_2_2;
    void *temp_16;
    void *temp_17;
    void *var_3;

    temp_19 = arg2 & 0xFF;
    temp_20 = arg4 & 0xFF;
    temp_21 = arg5 & 0xFF;
    temp_2 = M2C_FIELD(arg0, u8 *, 0xC);
    var_4 = 0;
    if (temp_2 != 0) {
        var_2_2 = 0 & 0xFF;
loop_2:
        if (var_2_2 < temp_2) {
            var_3 = *(s32 *)((var_2_2 * 4) + M2C_FIELD(arg0, s32 *, 8));
        } else {
            var_3 = NULL;
        }
        if (M2C_FIELD(var_3, s32 *, 0x18) != arg1) {
            var_4 += 1;
            goto block_17;
        }
        if (M2C_FIELD(var_3, f32 *, 0x1C) != fparg0) {
            var_4 += 1;
            goto block_17;
        }
        if (M2C_FIELD(var_3, u8 *, 8) != temp_19) {
            var_4 += 1;
            goto block_17;
        }
        var_4 += 1;
        if ((M2C_FIELD(var_3, s32 *, 0xC) != arg3) || (M2C_FIELD(var_3, u8 *, 0x20) != temp_20) || (var_2 = var_2_2, (M2C_FIELD(var_3, u8 *, 0x21) != temp_21))) {
block_17:
            var_2_2 = var_4 & 0xFF;
            if (var_4 >= temp_2) {
                goto block_18;
            }
            goto loop_2;
        }
    } else {
block_18:
        temp_17 = arg0 + 8;
        func_004C9058(m2c_sp, &D_0060A7C0, M2C_FIELD(temp_17, u8 *, 4));
        temp_16 = func_003D4660(arg0, 1);
        M2C_FIELD(temp_16, s32 *, 4) = func_004C6338(m2c_sp);
        *(u8 *)((M2C_FIELD(temp_17, u8 *, 4) * 4) + M2C_FIELD(arg0, s32 *, 8)) = temp_16;
        M2C_FIELD(temp_17, u8 *, 4) = (u8) (M2C_FIELD(temp_17, u8 *, 4) + 1);
        M2C_FIELD(temp_16, s32 *, 0x18) = arg1;
        M2C_FIELD(temp_16, f32 *, 0x1C) = fparg0;
        M2C_FIELD(temp_16, s8 *, 8) = temp_19;
        M2C_FIELD(temp_16, s32 *, 0xC) = arg3;
        M2C_FIELD(temp_16, s8 *, 0x20) = temp_20;
        M2C_FIELD(temp_16, s8 *, 0x21) = temp_21;
        if (temp_16 == NULL) {
            goto block_28;
        }
        temp_2_2 = M2C_FIELD(temp_17, u8 *, 4);
        var_5 = 0;
        if (temp_2_2 != 0) {
            var_4_2 = 0 & 0xFF;
loop_23:
            if (var_4_2 < temp_2_2) {
                var_2_3 = *(s32 *)((var_4_2 * 4) + M2C_FIELD(arg0, s32 *, 8));
            } else {
                var_2_3 = 0;
            }
            var_5 += 1;
            if (var_2_3 != temp_16) {
                var_4_2 = var_5 & 0xFF;
                if (var_5 >= temp_2_2) {
                    goto block_28;
                }
                goto loop_23;
            }
            var_2_4 = var_4_2;
        } else {
block_28:
            var_2_4 = 0xFF;
        }
        var_2 = var_2_4 & 0xFF;
    }
    return var_2;
}
