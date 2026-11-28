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

M2C_UNK func_00190E68();                /* extern */
M2C_UNK func_00190EC0();                 /* extern */
M2C_UNK func_001914E0(); /* extern */
s32 func_00191788(); /* extern */

void func_0017C200(void *arg0) {
    s32 sp20;
    s32 sp24;
    u32 sp28;
    s32 sp2C;
    s32 sp30;
    s32 temp_22;
    s32 temp_2_2;
    s32 temp_3;
    s32 temp_4;
    s32 temp_9;
    s32 var_18;
    s32 var_23;
    s32 var_30;
    u32 temp_21;
    u32 temp_2;
    void *temp_16;
    void *temp_20;
    void *var_19;
    void *var_2;
    void *var_4;

    var_30 = 3;
    temp_20 = arg0 + 0x910;
    var_19 = temp_20;
    var_18 = arg0 + 0x920;
    sp30 = 0;
    sp20 = M2C_FIELD(temp_20, s32 *, 0x424);
    temp_3 = M2C_FIELD(temp_20, s32 *, 0x428);
    sp24 = (s32) M2C_FIELD(arg0, s32 *, 0x5A0) >> 4;
    temp_22 = (s32) ((temp_3 > -1) ? temp_3 : (temp_3 + 3)) >> 2;
    var_23 = (s32) M2C_FIELD(arg0, s32 *, 0x5A4) >> 4;
    sp2C = temp_22;
    temp_2 = sp20 * temp_22 * 2;
    sp28 = temp_2;
    temp_21 = temp_2 >> 4;
    do {
        func_00190E68(var_18, 4);
        temp_16 = var_18 + 0x50;
        func_001914E0(var_18 + 0x10, 0x50, 0x6B, ((((s64) (*(u64 *)0x12001000 << 0x13) >> 0x20) ^ 1) & 1) * 0x1800, 0x6B, (((u64) *(u64 *)0x12001000 >> 0xD) & 1) * 0x1800, 0x6C, 0x10, 0x6D, 2, 0);
        var_30 -= 1;
        func_001914E0(var_18 + 0x20, 0x52, 0xD3, sp20, 0xD4, temp_22, 0);
        temp_9 = var_23;
        var_23 += sp2C;
        func_001914E0(var_18 + 0x30, 0x51, 0xD1, sp24, 0xD2, temp_9, 0);
        temp_4 = var_18 + 0x40;
        var_18 += 0x80;
        func_001914E0(temp_4, 0x53, 0xCE, 0, 0);
        func_00190EC0(temp_16, temp_21);
        M2C_FIELD(temp_16, s32 *, -0x5C) = 0;
        M2C_FIELD(temp_16, s32 *, -0x58) = 0;
        M2C_FIELD(temp_16, s32 *, -0x60) = 0x10000006;
        temp_2_2 = func_00191788(0x50, 0, 6, 0);
        M2C_FIELD(temp_16, s32 *, 0x10) = (s32) (temp_21 | 0x30000000);
        M2C_FIELD(temp_16, s32 *, -0x54) = temp_2_2;
        M2C_FIELD(var_19, s32 *, 0x78) = 0;
        M2C_FIELD(var_19, s32 *, 0x74) = (s32) ((M2C_FIELD(temp_20, s32 *, 0x430) + sp30) & 0x0FFFFFFF);
        sp30 += sp28;
        M2C_FIELD(var_19, s32 *, 0x7C) = func_00191788(0x50, 0, temp_21 & 0xFFFF, 0, sp28);
        var_19 += 0x80;
    } while (var_30 >= 0);
    M2C_FIELD(arg0, s32 *, 0xB14) = 0;
    M2C_FIELD(arg0, s32 *, 0xB10) = 0x60000000;
    M2C_FIELD(arg0, s32 *, 0xB18) = 0;
    var_2 = temp_20;
    M2C_FIELD(arg0, s32 *, 0xB1C) = 0;
    var_4 = arg0 + 0xB20;
    do {
        M2C_FIELD(var_4, s64 *, 0) = (s64) M2C_FIELD(var_2, s64 *, 0);
        M2C_FIELD(var_4, s64 *, 8) = (s64) M2C_FIELD(var_2, s64 *, 8);
        M2C_FIELD(var_4, s64 *, 0x10) = (s64) M2C_FIELD(var_2, s64 *, 0x10);
        M2C_FIELD(var_4, s64 *, 0x18) = (s64) M2C_FIELD(var_2, s64 *, 0x18);
        var_2 += 0x20;
        var_4 += 0x20;
    } while (var_2 != (arg0 + 0xB10));
    M2C_FIELD(var_4, s64 *, 0) = (s64) M2C_FIELD(var_2, s64 *, 0);
    M2C_FIELD(var_4, s64 *, 8) = (s64) M2C_FIELD(var_2, s64 *, 8);
}
