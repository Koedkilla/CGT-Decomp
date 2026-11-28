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

void *func_00304500(void *arg0, void *arg1) {
    s32 temp_2;
    s32 temp_9;
    u32 temp_3;
    u32 temp_6_2;
    u32 var_2;
    u32 var_4;
    u32 var_8;
    void *temp_6;
    void *var_2_2;

    var_4 = M2C_FIELD(arg0, u32 *, 0xC);
    temp_9 = M2C_FIELD(arg0, s32 *, 8);
    var_8 = 0;
    if (M2C_FIELD(((var_4 * 0x60) + temp_9), s32 *, 4) & 2) {
        temp_6_2 = M2C_FIELD(arg0, u32 *, 0x10);
        if (temp_6_2 != 0) {
            var_2 = temp_6_2 - 1;
loop_3:
            var_4 = ((var_4 >= var_2) ? 0U : var_4) + 1;
            var_8 += 1;
            if (M2C_FIELD(((var_4 * 0x60) + temp_9), s32 *, 4) & 2) {
                var_2 = temp_6_2 - 1;
                if (var_8 < temp_6_2) {
                    goto loop_3;
                }
            }
            goto block_5;
        }
        goto block_6;
    }
block_5:
    if (var_8 >= (u32) M2C_FIELD(arg0, u32 *, 0x10)) {
block_6:
        if (!(M2C_FIELD(arg1, s32 *, 0x2C) & 2)) {
            return NULL;
        }
        goto block_8;
    }
block_8:
    M2C_FIELD(arg0, u32 *, 0xC) = var_4;
    temp_6 = (var_4 * 0x60) + temp_9;
    if (M2C_FIELD(arg1, s32 *, 0x2C) & 0x10) {
        var_2_2 = M2C_FIELD(arg0, void **, 0x20);
    } else {
        var_2_2 = M2C_FIELD(arg0, void **, 0x1C);
    }
    temp_2 = M2C_FIELD(var_2_2, s32 *, 0x14) + M2C_FIELD(arg1, s32 *, 0x24);
    M2C_FIELD(temp_6, s32 *, 8) = temp_2;
    M2C_FIELD(temp_6, s32 *, 0x10) = temp_2;
    M2C_FIELD(temp_6, s128 *, 0x20) = (s128) M2C_FIELD(arg1, s128 *, 0x10);
    M2C_FIELD(temp_6, s32 *, 0xC) = (s32) M2C_FIELD(arg1, s32 *, 0x28);
    M2C_FIELD(temp_6, s32 *, 0) = 0x63;
    M2C_FIELD(temp_6, s32 *, 0x4C) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(temp_6, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 0x2C);
    M2C_FIELD(temp_6, s32 *, 0x14) = (s32) M2C_FIELD(arg1, s32 *, 0x30);
    M2C_FIELD(temp_6, s32 *, 0x50) = (s32) M2C_FIELD(arg1, s32 *, 0x50);
    temp_3 = M2C_FIELD(arg0, u32 *, 0xC);
    M2C_FIELD(arg0, u32 *, 0xC) = (u32) (temp_3 + 1);
    if (temp_3 >= (u32) (M2C_FIELD(arg0, u32 *, 0x10) - 1)) {
        M2C_FIELD(arg0, u32 *, 0xC) = 0U;
    }
    M2C_FIELD(temp_6, s32 *, 0x18) = (s32) M2C_FIELD(arg1, s32 *, 0x20);
    M2C_FIELD(temp_6, f32 *, 0x30) = (f32) M2C_FIELD(arg1, f32 *, 0x34);
    M2C_FIELD(temp_6, f32 *, 0x34) = (f32) M2C_FIELD(arg1, f32 *, 0x38);
    M2C_FIELD(temp_6, f32 *, 0x38) = (f32) M2C_FIELD(arg1, f32 *, 0x3C);
    M2C_FIELD(temp_6, f32 *, 0x3C) = (f32) M2C_FIELD(arg1, f32 *, 0x40);
    M2C_FIELD(temp_6, s32 *, 0x40) = (s32) M2C_FIELD(arg1, s32 *, 0x44);
    M2C_FIELD(temp_6, s32 *, 0x44) = (s32) M2C_FIELD(arg1, s32 *, 0x48);
    M2C_FIELD(temp_6, s32 *, 0x48) = (s32) M2C_FIELD(arg1, s32 *, 0x4C);
    return temp_6;
}
