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
M2C_UNK func_002EC950(); /* extern */
M2C_UNK func_00333130();             /* extern */
M2C_UNK func_00341480(); /* extern */
M2C_UNK func_00344828(); /* extern */
M2C_UNK func_00344A78();                      /* extern */
M2C_UNK func_00344AA8();             /* extern */
M2C_UNK func_00344B58();        /* extern */
M2C_UNK func_004BDA78();       /* extern */

void func_00128F50(void *arg0, void *arg1) {
    M2C_UNK sp70;
    f32 sp80;
    f32 sp84;
    s32 *temp_2;
    s32 temp_17;
    s32 temp_5;
    s32 var_18;
    s64 temp_4;
    s64 temp_4_2;
    s64 temp_6;
    s64 temp_6_2;
    s64 temp_6_3;

    var_18 = 0;
    func_00344A78(m2c_sp);
    if (arg1 == NULL) {
        goto block_16;
    }
    temp_5 = M2C_FIELD(arg1, s32 *, 0xD4);
    if (temp_5 == 0) {
        goto block_16;
    }
    temp_2 = M2C_FIELD(arg1, s32 **, 0xF4);
    if (temp_2 != NULL) {
        var_18 = *temp_2 == 1;
    }
    func_002EC950(M2C_FIELD(arg1, s32 *, 0xD0), temp_5, arg1 + 0x30, &sp70);
    if (!(M2C_FIELD(arg0, s32 *, 4) & 4)) {
        goto block_16;
    }
    if (!(M2C_FIELD(arg0, f32 *, 0x6C) > 0.5f)) {
        if (var_18 == 0) {
block_16:
            if (M2C_FIELD(arg0, void **, 0xC0) != NULL) {
                temp_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xC0), s64 *, 0xC8);
                temp_17 = (((0xF000 << 0x20) | 0xFFFF) << 0x10) | 0xFFFF;
                temp_4_2 = (temp_4 & temp_17) | (((temp_4 >> 0x20) & 0x0FFFFFFF & 0xFFFFFFEF) << 0x20);
                M2C_FIELD(M2C_FIELD(arg0, void **, 0xC0), s64 *, 0xC8) = temp_4_2;
                func_004BDA78(temp_4_2, 0x40A00000, 0x41000000);
                func_00333130(M2C_FIELD(arg0, void **, 0xC0), 0x447A0000);
                temp_6 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xC0), s64 *, 0xC8);
                temp_6_2 = (temp_6 & temp_17) | ((((temp_6 >> 0x20) & 0x0FFFFFFF) | 0x80) << 0x20);
                temp_6_3 = (temp_6_2 & temp_17) | ((((temp_6_2 >> 0x20) & 0x0FFFFFFF) | 0x800) << 0x20);
                M2C_FIELD(M2C_FIELD(arg0, void **, 0xC0), s64 *, 0xC8) = temp_6_3;
                func_00344B58(arg0, 0, temp_6_3);
            }
            func_00344AA8(m2c_sp, 2);
            return;
        }
        goto block_15;
    }
block_15:
    func_00344828(arg1, arg0 + 0x20, &sp80, &sp84);
    func_00341480(arg0, &sp70, 0x3F4CCCCD, sp80, sp84);
    func_00344AA8(m2c_sp, 2);
}
