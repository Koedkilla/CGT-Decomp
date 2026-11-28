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

M2C_UNK func_001558C8();                            /* extern */
s32 func_001BF428();                          /* extern */
M2C_UNK func_00241F98();                      /* extern */
s32 func_00242928();                          /* extern */
s32 func_00242DB0();        /* extern */
s32 func_004C6318();                             /* extern */

void func_00155728(void *arg1, void *arg2) {
    s32 temp_4_2;
    s32 var_18;
    s32 var_23;
    u32 var_22;
    void **var_19;
    void *temp_16;
    void *temp_16_2;
    void *temp_3;
    void *temp_4;
    void *var_17;

    var_22 = 0;
    var_17 = arg1 + 8;
    var_23 = 0;
    M2C_FIELD(arg1, s32 *, 0) = (s32) M2C_FIELD(arg2, s32 *, 0x24);
    var_19 = M2C_FIELD(arg2, void ***, 0xA18);
loop_1:
    M2C_FIELD((arg1 + var_23), s32 *, 8) = 0;
    temp_16 = *var_19;
    if (temp_16 != NULL) {
        temp_4 = M2C_FIELD(temp_16, void **, 0x20);
        var_18 = 0;
        if (M2C_FIELD(temp_4, s32 *, 0) == 5) {
            var_18 = 1;
            if ((temp_4 != NULL) && ((temp_4_2 = M2C_FIELD(temp_4, s32 *, 0xEC), (temp_4_2 == 0xE)) || (temp_4_2 == 9)) && (M2C_FIELD(temp_16, s32 *, 0x5C) == 0x100) && (func_00242DB0(temp_16, 4, 0) == 0)) {
                func_00241F98(temp_16);
            }
        } else if (func_001BF428(temp_4) == 1) {
            var_18 = ((M2C_FIELD(M2C_FIELD(*var_19, void **, 0x20), u8 *, 0xA2) ^ 1) != 0) ? 0 : 1;
        }
        if (var_18 == 1) {
            temp_16_2 = *var_19;
            M2C_FIELD(var_17, s32 *, 0) = func_004C6318(M2C_FIELD(M2C_FIELD(temp_16_2, void **, 0x20), s32 *, 4));
            M2C_FIELD(var_17, s32 *, 4) = (s32) M2C_FIELD(temp_16_2, s32 *, 4);
            M2C_FIELD(var_17, s32 *, 8) = func_00242928(temp_16_2);
            M2C_FIELD(var_17, s32 *, 0xC) = (s32) M2C_FIELD(temp_16_2, s32 *, 0x5C);
            if (M2C_FIELD(temp_16_2, s32 *, 0) != 6) {
                M2C_FIELD(var_17, s32 *, 0x10) = 0;
                M2C_FIELD(var_17, s32 *, 0x14) = 0;
                M2C_FIELD(var_17, s32 *, 0x18) = 0;
                M2C_FIELD(var_17, s32 *, 0x1C) = 0;
                M2C_FIELD(var_17, s32 *, 0x20) = 0;
                M2C_FIELD(var_17, s32 *, 0x24) = 0;
            } else {
                M2C_FIELD(var_17, s32 *, 0x10) = (s32) M2C_FIELD(temp_16_2, s32 *, 0x78);
                M2C_FIELD(var_17, s32 *, 0x14) = (s32) M2C_FIELD(temp_16_2, u16 *, 0x88);
                M2C_FIELD(var_17, s32 *, 0x18) = (s32) M2C_FIELD(temp_16_2, s32 *, 0x74);
                M2C_FIELD(var_17, s32 *, 0x1C) = (s32) M2C_FIELD(temp_16_2, s32 *, 0x7C);
                M2C_FIELD(var_17, s32 *, 0x20) = (s32) M2C_FIELD(temp_16_2, u16 *, 0x8E);
                M2C_FIELD(var_17, s32 *, 0x24) = (s32) M2C_FIELD(temp_16_2, u16 *, 0x8C);
            }
            temp_3 = M2C_FIELD(arg2, void **, 0x4C);
            if (*var_19 == M2C_FIELD(temp_3, s32 (**)(void *), 0xF4)(arg2 + M2C_FIELD(temp_3, s16 *, 0xF0))) {
                M2C_FIELD(arg1, u32 *, 4) = var_22;
                /* Duplicate return node #22. Try simplifying control flow for better match */
                func_001558C8();
                return;
            }
            goto block_20;
        }
block_20:
        var_22 += 1;
        var_17 += 0x28;
        var_19 += 4;
        var_23 += 0x28;
        if (var_22 >= 0x28U) {
            return;
        }
        goto loop_1;
    }
    func_001558C8();
}
