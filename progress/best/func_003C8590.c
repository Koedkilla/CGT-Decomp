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
void *func_003C5D70();              /* extern */
M2C_UNK func_003C8958();                      /* extern */
s32 func_004C6338();                          /* extern */
M2C_UNK func_004C9058();  /* extern */
extern M2C_UNK D_0060A0E0;

s32 func_003C8590(void *arg0, s32 arg1) {
    s32 var_2_4;
    s32 var_2_5;
    s32 var_2_6;
    s32 var_7;
    u32 var_2;
    u32 var_2_2;
    u32 var_4;
    u32 var_4_2;
    u32 var_5;
    u32 var_5_2;
    u32 var_5_3;
    u8 temp_2;
    u8 temp_2_3;
    void *temp_2_2;
    void *var_2_3;

    temp_2 = M2C_FIELD(arg0, u8 *, 4);
    var_5 = 0;
    if (temp_2 != 0) {
        var_2_2 = 0 & 0xFF;
loop_2:
        if (var_2_2 < temp_2) {
            var_2_3 = *(s32 *)((var_2_2 * 4) + M2C_FIELD(arg0, s32 *, 0));
        } else {
            var_2_3 = NULL;
        }
        if (M2C_FIELD(var_2_3, s32 *, 4) != arg1) {
            var_5 += 1;
            var_2_2 = var_5 & 0xFF;
            if (var_5 >= temp_2) {
                goto block_13;
            }
            goto loop_2;
        }
        if (var_2_2 < temp_2) {
            var_2_4 = *(s32 *)((var_2_2 * 4) + M2C_FIELD(arg0, s32 *, 0));
        } else {
            var_2_4 = 0;
        }
        var_7 = var_2_4;
    } else {
block_13:
        var_7 = 0;
    }
    if (var_7 == 0) {
        func_004C9058(m2c_sp, &D_0060A0E0, M2C_FIELD(arg0, u8 *, 4), var_7);
        temp_2_2 = func_003C5D70(0xC, 4);
        func_003C8958(temp_2_2);
        M2C_FIELD(temp_2_2, s32 *, 0) = func_004C6338(m2c_sp);
        M2C_FIELD(temp_2_2, s32 *, 4) = arg1;
        *(u8 *)((M2C_FIELD(arg0, u8 *, 4) * 4) + M2C_FIELD(arg0, s32 *, 0)) = temp_2_2;
        M2C_FIELD(arg0, u8 *, 4) = (u8) (M2C_FIELD(arg0, u8 *, 4) + 1);
        if (temp_2_2 == NULL) {
            goto block_34;
        }
        temp_2_3 = M2C_FIELD(arg0, u8 *, 4);
        var_5_2 = 0;
        if (temp_2_3 != 0) {
            var_4 = 0 & 0xFF;
loop_20:
            if (var_4 < temp_2_3) {
                var_2_5 = *(s32 *)((var_4 * 4) + M2C_FIELD(arg0, s32 *, 0));
            } else {
                var_2_5 = 0;
            }
            var_5_2 += 1;
            if (var_2_5 != temp_2_2) {
                var_4 = var_5_2 & 0xFF;
                if (var_5_2 >= temp_2_3) {
                    goto block_34;
                }
                goto loop_20;
            }
            var_2 = var_4;
        } else {
            goto block_34;
        }
    } else {
        var_5_3 = 0;
        if (M2C_FIELD(arg0, u8 *, 4) != 0) {
            var_4_2 = 0 & 0xFF;
loop_29:
            if (var_4_2 < M2C_FIELD(arg0, u8 *, 4)) {
                var_2_6 = *(s32 *)((var_4_2 * 4) + M2C_FIELD(arg0, s32 *, 0));
            } else {
                var_2_6 = 0;
            }
            var_5_3 += 1;
            if (var_2_6 != var_7) {
                var_4_2 = var_5_3 & 0xFF;
                if (var_5_3 >= M2C_FIELD(arg0, u8 *, 4)) {
                    goto block_34;
                }
                goto loop_29;
            }
            var_2 = var_4_2;
        } else {
block_34:
            var_2 = 0xFF;
        }
    }
    return var_2 & 0xFF;
}
