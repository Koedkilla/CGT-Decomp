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

M2C_UNK func_003E91D0();             /* extern */
s32 func_003E9AD8();                /* extern */
s32 func_003E9AF0();                          /* extern */
s32 func_003E9B20();       /* extern */
s32 func_003E9B38();       /* extern */
M2C_UNK func_004D5560();            /* extern */
M2C_UNK func_004E3550();                            /* extern */
M2C_UNK func_004E35F0();            /* extern */
M2C_UNK func_004E3678(); /* extern */
s32 func_004E3DE8();                         /* extern */
M2C_UNK func_004E3E80();                   /* extern */
M2C_UNK func_004E3F20(); /* extern */
M2C_UNK func_004E4208();          /* extern */
M2C_UNK func_004E4900();                     /* extern */
M2C_UNK func_004E4CF0();                            /* extern */
M2C_UNK func_004E4DD0();                            /* extern */
M2C_UNK func_004E4EA0();                            /* extern */
M2C_UNK func_004E4ED8();                            /* extern */
extern M2C_UNK D_006625B0;
extern M2C_UNK D_006628E0;
extern M2C_UNK func_00367858;

void func_003E8D48(void *arg0, s32 arg1) {
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_19;
    s32 temp_5_2;
    s32 temp_5_3;
    s32 temp_6_2;
    s32 temp_6_3;
    s64 temp_16_3;
    s64 temp_22;
    s64 temp_2;
    s64 temp_4;
    s64 temp_5;
    s64 temp_6;
    s64 var_19;

    var_19 = 1;
    func_004E4EA0();
    func_004E4ED8();
    func_004E4CF0();
    func_004E4DD0();
    func_004E3550();
    func_004E4900(1);
    if (M2C_FIELD(arg0, s32 *, 0x2F4) == 0) {
        var_19 = 0;
        if (arg1 == 1) {
            func_004E3678(0, 1, 3, 0);
            var_19 = 0;
        }
    } else if (arg1 == 1) {
        func_004E3678(0, 1, 2, 0);
    }
    func_004E3F20(&D_006625B0, 1, 0x280, (M2C_FIELD(arg0, s32 *, 0x2F4) == 0) ? 0x200 : 0x1C0, 2, 0x31, 1);
    temp_22 = 0x9FF0 << 0x1C;
    M2C_FIELD(&D_006625B0, s64 *, 0x38) = (s64) ((M2C_FIELD(&D_006625B0, s64 *, 0x38) & ~0x1FF) | (func_003E9B20(arg0) & 0x1FF));
    M2C_FIELD(&D_006625B0, s64 *, 0x60) = (s64) ((M2C_FIELD(&D_006625B0, s64 *, 0x60) & ~0x1FF) | (func_003E9B20(arg0) & 0x1FF));
    M2C_FIELD(&D_006625B0, s64 *, 0xE0) = (s64) ((M2C_FIELD(&D_006625B0, s64 *, 0xE0) & ~0x1FF) | (func_003E9B20(arg0) & 0x1FF));
    M2C_FIELD(&D_006625B0, s64 *, 0x70) = (s64) ((M2C_FIELD(&D_006625B0, s64 *, 0x70) & ~0x1FF) | (func_003E9B38(arg0) & 0x1FF));
    M2C_FIELD(&D_006625B0, s64 *, 0x1E0) = (s64) ((M2C_FIELD(&D_006625B0, s64 *, 0x1E0) & ~0x1FF) | (func_003E9B38(arg0) & 0x1FF));
    M2C_FIELD(&D_006625B0, s64 *, 0xF0) = (s64) ((M2C_FIELD(&D_006625B0, s64 *, 0xF0) & ~0x1FF) | (func_003E9B38(arg0) & 0x1FF));
    temp_4 = var_19 << 0x1B;
    temp_6 = (M2C_FIELD(&D_006625B0, s64 *, 0x260) & ~0x1FF) | (func_003E9B38(arg0) & 0x1FF);
    temp_5 = (M2C_FIELD(&D_006625B0, s64 *, 0x18) & 0xE7FFFFFF) | temp_4;
    M2C_FIELD(&D_006625B0, s64 *, 0x40) = (s64) ((M2C_FIELD(&D_006625B0, s64 *, 0x40) & 0xE7FFFFFF) | temp_4);
    M2C_FIELD(&D_006628E0, s64 *, 0) = 0x9400;
    M2C_FIELD(&D_006625B0, s64 *, 0x260) = temp_6;
    M2C_FIELD(&D_006625B0, s64 *, 0x18) = temp_5;
    M2C_FIELD(&D_006625B0, s8 *, 0x180) = 0;
    M2C_FIELD(&D_006625B0, s8 *, 0x181) = 0;
    M2C_FIELD(&D_006625B0, s8 *, 0x182) = 0;
    M2C_FIELD(&D_006625B0, s8 *, 0x2F0) = 0;
    M2C_FIELD(&D_006625B0, s8 *, 0x2F1) = 0;
    M2C_FIELD(&D_006625B0, s8 *, 0x2F2) = 0;
    M2C_FIELD(&D_006628E0, s64 *, 8) = (s64) (func_003E9B20(arg0, temp_5, temp_6, 0xE7FFFFFF) | 0x010A0000);
    temp_2 = func_003E9B20(arg0) | 0x9400;
    M2C_FIELD(&D_006628E0, s64 *, 0x18) = 0x010A0000;
    M2C_FIELD(&D_006628E0, s64 *, 0x10) = temp_2;
    M2C_FIELD(&D_006628E0, s64 *, 0x20) = 0;
    temp_16 = func_003E9AD8(arg0);
    temp_6_2 = M2C_FIELD(arg0, s32 *, 0x2DC);
    temp_5_2 = M2C_FIELD(arg0, s32 *, 0x2D8);
    temp_19 = (var_19 << 0x1B) | 0x01800000;
    M2C_FIELD(&D_006628E0, s64 *, 0x28) = (s64) ((temp_16 + temp_5_2 + 0x27C) | ((func_003E9AF0(arg0) + temp_6_2 + 0x32) << 0xC) | temp_19 | (((((M2C_FIELD(arg0, s32 *, 0x2F4) != 0) ? 0x1C0 : 0x200) - 1) << 0x2C) | temp_22));
    temp_16_2 = func_003E9AD8(arg0, temp_5_2, temp_6_2);
    temp_6_3 = M2C_FIELD(arg0, s32 *, 0x2DC);
    temp_5_3 = M2C_FIELD(arg0, s32 *, 0x2D8);
    temp_16_3 = (temp_16_2 + temp_5_3 + 0x27C) | ((func_003E9AF0(arg0) + temp_6_3 + 0x33) << 0xC) | temp_19 | (((((M2C_FIELD(arg0, s32 *, 0x2F4) != 0) ? 0x1C0 : 0x200) - 1) << 0x2C) | temp_22);
    M2C_FIELD(&D_006628E0, s64 *, 0x68) = 1;
    M2C_FIELD(&D_006628E0, s64 *, 0x40) = 1;
    M2C_FIELD(&D_006628E0, s64 *, 0x60) = 1;
    M2C_FIELD(&D_006628E0, s64 *, 0x30) = temp_16_3;
    M2C_FIELD(&D_006628E0, s64 *, 0x38) = 0x8067;
    M2C_FIELD(&D_006628E0, s64 *, 0x70) = 0;
    M2C_FIELD(&D_006628E0, s64 *, 0x48) = (s64) (func_003E9B38(arg0, temp_5_3, temp_6_3, 1) | 0x01000000);
    M2C_FIELD(&D_006628E0, s64 *, 0x50) = (s64) (((0x800 - ((s32) ((M2C_FIELD(arg0, s32 *, 0x2F4) != 0) ? 0x1C0 : 0x200) >> 1)) << 0x24) | 0x6C00);
    M2C_FIELD(&D_006628E0, s64 *, 0x78) = 0x50000;
    M2C_FIELD(&D_006628E0, s64 *, 0x58) = (s64) (((((M2C_FIELD(arg0, s32 *, 0x2F4) != 0) ? 0x1C0 : 0x200) - 1) << 0x30) | 0x027F0000);
    M2C_FIELD(&D_006628E0, s64 *, 0x80) = (s64) (func_003E9B38(arg0, 0x50000) | 0x01000000);
    M2C_FIELD(&D_006628E0, s64 *, 0x88) = (s64) (((0x800 - ((s32) ((M2C_FIELD(arg0, s32 *, 0x2F4) != 0) ? 0x1C0 : 0x200) >> 1)) << 0x24) | 0x6C00);
    M2C_FIELD(&D_006628E0, s64 *, 0x98) = 0x50000;
    M2C_FIELD(&D_006628E0, s64 *, 0x90) = (s64) (((((M2C_FIELD(arg0, s32 *, 0x2F4) != 0) ? 0x1C0 : 0x200) - 1) << 0x30) | 0x027F0000);
    func_004D5560(0, 0x027F0000);
    if (arg1 == 1) {
        do {

        } while (func_004E3DE8(0) == 0);
        func_004E4208(&D_006625B0, 0);
        func_003E91D0(arg0, 0);
        func_003E91D0(arg0, 1);
    }
    func_004E35F0(0, 0);
    func_004E3E80(&func_00367858);
    *(s32 *)0x10000810 = 0x83;
    *(s32 *)0x10000800 = 0;
}
