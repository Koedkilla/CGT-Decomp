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
M2C_UNK func_003D3A48();                      /* extern */
void *func_003D4660();               /* extern */
M2C_UNK func_003D51E0();             /* extern */
s32 func_004C6338();                          /* extern */
M2C_UNK func_004C9058();       /* extern */
extern M2C_UNK D_0060A7E8;

u32 func_003D4C18(void *arg0, s32 arg1, s32 arg2, f32 *arg3, s32 arg4, s32 arg5) {
    f32 *var_3_2;
    f32 *var_7;
    f32 temp_f0;
    s32 var_2_3;
    s8 temp_20;
    u32 var_2;
    u32 var_2_2;
    u32 var_2_4;
    u32 var_4;
    u32 var_4_2;
    u32 var_4_3;
    u32 var_5;
    u8 temp_16_2;
    u8 temp_2;
    void *temp_16;
    void *temp_17;
    void *var_3;

    temp_20 = arg4 & 0xFF;
    temp_2 = M2C_FIELD(arg0, u8 *, 0x1C);
    var_4 = 0;
    if (temp_2 != 0) {
        var_2_2 = 0 & 0xFF;
loop_2:
        if (var_2_2 < temp_2) {
            var_3 = *(s32 *)((var_2_2 * 4) + M2C_FIELD(arg0, s32 *, 0x18));
        } else {
            var_3 = NULL;
        }
        if (M2C_FIELD(var_3, s32 *, 0x18) != arg1) {
            var_4 += 1;
            goto block_23;
        }
        if (M2C_FIELD(var_3, s32 *, 0x1C) != arg2) {
            var_4 += 1;
            goto block_23;
        }
        if (M2C_FIELD(var_3, u8 *, 8) != temp_20) {
            var_4 += 1;
            goto block_23;
        }
        if (M2C_FIELD(var_3, s32 *, 0xC) != arg5) {
            var_4 += 1;
            goto block_23;
        }
        if (M2C_FIELD(var_3, f32 *, 0x20) != M2C_FIELD(arg3, f32 *, 0)) {
            var_4 += 1;
            goto block_23;
        }
        var_4 += 1;
        if ((M2C_FIELD(var_3, f32 *, 0x28) != M2C_FIELD(arg3, f32 *, 8)) || (M2C_FIELD(var_3, f32 *, 0x30) != M2C_FIELD(arg3, f32 *, 0x10)) || (var_2 = var_2_2, (M2C_FIELD(var_3, f32 *, 0x38) != M2C_FIELD(arg3, f32 *, 0x18)))) {
block_23:
            var_2_2 = var_4 & 0xFF;
            if (var_4 >= temp_2) {
                goto block_24;
            }
            goto loop_2;
        }
    } else {
block_24:
        temp_16 = arg0 + 0x18;
        func_004C9058(m2c_sp, &D_0060A7E8, M2C_FIELD(temp_16, u8 *, 4));
        temp_17 = func_003D4660(arg0, 3);
        M2C_FIELD(temp_17, s32 *, 4) = func_004C6338(m2c_sp);
        *(u8 *)((M2C_FIELD(temp_16, u8 *, 4) * 4) + M2C_FIELD(arg0, s32 *, 0x18)) = temp_17;
        M2C_FIELD(temp_16, u8 *, 4) = (u8) (M2C_FIELD(temp_16, u8 *, 4) + 1);
        M2C_FIELD(temp_17, s32 *, 0x18) = arg1;
        func_003D51E0(temp_17, 0);
        M2C_FIELD(temp_17, s32 *, 0x1C) = arg2;
        var_7 = arg3;
        M2C_FIELD(temp_17, s8 *, 8) = temp_20;
        var_4_2 = 0;
        M2C_FIELD(temp_17, s32 *, 0xC) = arg5;
        var_3_2 = temp_17 + 0x20;
        do {
            temp_f0 = *var_7;
            var_4_2 += 1;
            var_7 += 8;
            *var_3_2 = temp_f0;
            var_3_2 += 8;
        } while (var_4_2 < 4U);
        func_003D3A48(temp_17);
        if (temp_17 != NULL) {
            temp_16_2 = M2C_FIELD(temp_16, u8 *, 4);
            var_5 = 0;
            if (temp_16_2 != 0) {
                var_4_3 = 0 & 0xFF;
loop_33:
                if (var_4_3 < temp_16_2) {
                    var_2_3 = *(s32 *)((var_4_3 * 4) + M2C_FIELD(arg0, s32 *, 0x18));
                } else {
                    var_2_3 = 0;
                }
                var_5 += 1;
                if (var_2_3 != temp_17) {
                    var_4_3 = var_5 & 0xFF;
                    if (var_5 >= temp_16_2) {
                        goto block_38;
                    }
                    goto loop_33;
                }
                var_2_4 = var_4_3;
            } else {
                goto block_38;
            }
        } else {
block_38:
            var_2_4 = 0xFF;
        }
        var_2 = var_2_4 & 0xFF;
    }
    return var_2;
}
