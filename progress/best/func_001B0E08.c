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

M2C_UNK func_001593F8();        /* extern */
s32 func_00195810();                    /* extern */
M2C_UNK func_001B0EB8();              /* extern */
M2C_UNK func_001B0FD8();                         /* extern */

void func_001B0E08(void *arg0) {
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 var_3;
    u32 temp_4_4;
    u32 var_17;
    u32 var_17_2;
    u32 var_19;
    u32 var_19_2;
    void *temp_3;
    void *var_2;
    void *var_4;

    var_19 = 0;
    if (M2C_FIELD(arg0, u32 *, 0x44) != 0) {
        var_3 = 0 * 0x50;
loop_2:
        var_4 = M2C_FIELD(arg0, void **, 0x34);
        if (M2C_FIELD((var_3 + var_4), s32 *, 0x14) != 4) {
            var_17 = 0;
loop_5:
            var_4 = (var_19 * 0x50) + M2C_FIELD(arg0, void **, 0x34);
            if (var_17 < (u32) M2C_FIELD(var_4, u32 *, 0x38)) {
                if (func_00195810(*(s32 *)((var_17 * 4) + M2C_FIELD(var_4, s32 *, 0x3C)), 1) != 0) {
                    func_001593F8(arg0, var_19, 1);
                    var_19 += 1;
                    var_3 = var_19 * 0x50;
                    if (var_19 >= (u32) M2C_FIELD(arg0, u32 *, 0x44)) {
                        goto block_8;
                    }
                    goto loop_2;
                }
                var_17 += 1;
                goto loop_5;
            }
            /* Duplicate return node #25. Try simplifying control flow for better match */
            func_001B0EB8(var_4, M2C_FIELD(arg0, void **, 0x34));
            return;
        }
        func_001B0EB8(var_4, M2C_FIELD(arg0, void **, 0x34));
        return;
    }
block_8:
    var_19_2 = 0;
    if (M2C_FIELD(arg0, u32 *, 0x58) != 0) {
loop_10:
        temp_4 = M2C_FIELD(arg0, s32 *, 0x54);
        temp_3 = (var_19_2 * 0x24) + temp_4;
        if ((M2C_FIELD(temp_3, s32 *, 4) != 2) && (M2C_FIELD(temp_3, s32 *, 0x1C) != 0)) {
            temp_16 = var_19_2 * 0x24;
            if (func_00195810(*(s32 *)((0 * 4) + M2C_FIELD((temp_16 + temp_4), s32 *, 0x20)), 1) == 0) {
                func_001B0FD8(M2C_FIELD(arg0, s32 *, 0x54));
                return;
            }
            M2C_FIELD((temp_16 + M2C_FIELD(arg0, s32 *, 0x54)), s32 *, 4) = 2;
            M2C_FIELD((temp_16 + M2C_FIELD(arg0, s32 *, 0x54)), s32 *, 8) = 0;
            temp_4_2 = M2C_FIELD(arg0, s32 *, 0x54);
            var_17_2 = 0;
            if (M2C_FIELD((temp_16 + temp_4_2), s32 *, 0xC) != 0) {
                temp_16_2 = var_19_2 * 0x24;
                var_2 = temp_16_2 + temp_4_2;
                do {
                    temp_4_4 = *(s32 *)((var_17_2 * 4) + M2C_FIELD(var_2, s32 *, 0x10));
                    if (M2C_FIELD(((temp_4_4 * 0x50) + M2C_FIELD(arg0, void **, 0x34)), s32 *, 0x14) != 4) {
                        func_001593F8(arg0, temp_4_4, 1);
                    }
                    temp_4_3 = M2C_FIELD(arg0, s32 *, 0x54);
                    var_17_2 += 1;
                    var_2 = temp_16_2 + temp_4_3;
                } while (var_17_2 < (u32) M2C_FIELD((temp_16_2 + temp_4_3), u32 *, 0xC));
            }
            goto block_23;
        }
block_23:
        var_19_2 += 1;
        if (var_19_2 >= (u32) M2C_FIELD(arg0, u32 *, 0x58)) {

        } else {
            goto loop_10;
        }
    }
}
