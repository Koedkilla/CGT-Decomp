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

extern void *D_0055F988;

s32 func_0032ACE8(void *arg0, void *arg1) {
    s32 temp_11;
    s32 temp_9;
    u32 temp_3_2;
    u32 temp_7;
    u32 var_10;
    u32 var_2;
    u32 var_4;
    void *temp_3;
    void *temp_5;
    void *temp_5_2;

    var_4 = M2C_FIELD(arg0, u32 *, 4);
    temp_9 = M2C_FIELD(arg0, s32 *, 0);
    temp_5 = (var_4 << 6) + temp_9;
    var_10 = 0;
    if (M2C_FIELD(temp_5, s32 *, 0x10) == 0x63) {
        temp_11 = M2C_FIELD(arg1, s32 *, 0x20);
        if (temp_11 < M2C_FIELD(temp_5, s32 *, 0x30)) {
            temp_7 = M2C_FIELD(arg0, u32 *, 8);
            if (temp_7 != 0) {
                var_2 = temp_7 - 1;
loop_4:
                var_4 = ((var_4 >= var_2) ? 0U : var_4) + 1;
                temp_5_2 = (var_4 << 6) + temp_9;
                var_10 += 1;
                if ((M2C_FIELD(temp_5_2, s32 *, 0x10) == 0x63) && (temp_11 < M2C_FIELD(temp_5_2, s32 *, 0x30))) {
                    var_2 = temp_7 - 1;
                    if (var_10 < temp_7) {
                        goto loop_4;
                    }
                }
                goto block_7;
            }
            goto block_10;
        }
    }
block_7:
    if (var_10 < (u32) M2C_FIELD(arg0, u32 *, 8)) {
        M2C_FIELD(arg0, u32 *, 4) = var_4;
        goto block_14;
    }
block_10:
    if (M2C_FIELD(arg1, s32 *, 0x20) == 3) {
        M2C_FIELD(arg0, u32 *, 4) = var_4;
block_14:
        temp_3 = (var_4 << 6) + temp_9;
        M2C_FIELD(temp_3, s32 *, 0x1C) = (s32) M2C_FIELD(arg1, s32 *, 0x14);
        M2C_FIELD(temp_3, f32 *, 0x20) = (f32) M2C_FIELD(arg1, f32 *, 0x18);
        M2C_FIELD(temp_3, s32 *, 0x14) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
        M2C_FIELD(temp_3, s128 *, 0) = (s128) M2C_FIELD(arg1, s128 *, 0);
        M2C_FIELD(temp_3, s32 *, 0x2C) = (s32) M2C_FIELD(arg1, s32 *, 0x1C);
        M2C_FIELD(temp_3, s32 *, 0x30) = (s32) M2C_FIELD(arg1, s32 *, 0x20);
        M2C_FIELD(temp_3, s32 *, 0x10) = 0x63;
        M2C_FIELD(temp_3, s32 *, 0x28) = (s32) M2C_FIELD(arg1, s32 *, 0x24);
        M2C_FIELD(temp_3, s32 *, 0x24) = 0;
        M2C_FIELD(temp_3, s32 *, 0x18) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
        temp_3_2 = M2C_FIELD(arg0, u32 *, 4);
        M2C_FIELD(arg0, u32 *, 4) = (u32) (temp_3_2 + 1);
        if (temp_3_2 >= (u32) (M2C_FIELD(arg0, u32 *, 8) - 1)) {
            M2C_FIELD(arg0, u32 *, 4) = 0U;
        }
        return 1;
    }
    return 0;
}
