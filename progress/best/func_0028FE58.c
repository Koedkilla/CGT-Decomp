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

M2C_UNK func_0028FD18();                      /* extern */
extern void *D_00633790;

void *func_0028FE58(u32 arg0) {
    s32 var_2;
    u32 temp_2;
    u32 temp_5;
    u32 temp_6;
    u32 var_2_2;
    u32 var_7;
    u32 var_8;
    void *temp_3;
    void *var_16;

    var_16 = D_00633790;
loop_1:
    if (var_16 != NULL) {
        temp_2 = M2C_FIELD(var_16, u32 *, 0);
        var_2 = arg0 < temp_2;
        if (temp_2 == 0) {
            func_0028FD18(var_16);
            var_2 = arg0 < (u32) M2C_FIELD(var_16, u32 *, 0);
        }
        if (var_2 != 0) {
            var_16 = M2C_FIELD(var_16, void **, 0x14);
            goto loop_1;
        }
        if (arg0 >= (u32) M2C_FIELD(var_16, u32 *, 4)) {
            var_16 = M2C_FIELD(var_16, void **, 0x14);
            goto loop_1;
        }
        if (var_16 != NULL) {
            var_7 = M2C_FIELD(var_16, u32 *, 0x10);
            var_8 = 0;
            if (var_7 != 0) {
                var_2_2 = var_7;
loop_17:
                temp_6 = var_2_2 >> 1;
                temp_3 = *(s32 *)((temp_6 * 4) + M2C_FIELD(var_16, s32 *, 0xC));
                temp_5 = M2C_FIELD(temp_3, u32 *, 8);
                if (arg0 >= temp_5) {
                    var_8 = temp_6 + 1;
                    if (arg0 >= (u32) (temp_5 + M2C_FIELD(temp_3, s32 *, 0xC))) {
                        goto block_22;
                    }
                    return temp_3;
                }
                var_7 = temp_6;
block_22:
                var_2_2 = var_8 + var_7;
                if (var_8 >= var_7) {
                    goto block_23;
                }
                goto loop_17;
            }
            goto block_23;
        }
block_23:
        /* Duplicate return node #24. Try simplifying control flow for better match */
        return NULL;
    }
    return NULL;
}
