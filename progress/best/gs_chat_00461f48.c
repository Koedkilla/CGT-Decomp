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
M2C_UNK func_003543E8(); /* extern */
M2C_UNK func_00461838();                 /* extern */
M2C_UNK func_00461908(); /* extern */
extern M2C_UNK D_00614DF0;
extern M2C_UNK D_00614EB8;
extern M2C_UNK D_00614EC0;
extern M2C_UNK D_00614EF8;
extern M2C_UNK D_00614F00;

void func_00461F48(s32 arg0, void *arg1) {
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp30;
    s32 sp34;
    s32 sp38;
    s32 sp40;
    s32 sp44;
    s32 sp48;
    s32 sp4C;
    s32 sp50;
    s32 sp60;
    s32 sp64;
    s32 sp68;
    s32 sp6C;
    s32 sp70;
    s32 sp74;
    s32 sp78;
    s32 sp80;
    s32 sp84;
    s32 sp88;
    s32 sp8C;
    s32 sp90;
    s32 sp94;
    s32 sp98;
    s32 sp9C;
    s32 spA0;
    s32 spB0;
    s32 spB4;
    s32 spB8;
    s32 spC0;
    s32 spC4;
    s32 spC8;
    s32 spCC;
    s32 spD0;
    s32 spD4;
    s32 spD8;
    s32 spDC;
    s32 spE0;
    s32 spE4;
    s32 spE8;
    s32 spF0;
    s32 spF4;
    s32 spF8;
    s32 spFC;
    s32 sp100;
    s32 sp110;
    s32 sp114;
    s32 sp118;
    s32 sp11C;
    s32 sp120;
    s32 sp124;
    s32 sp130;
    s32 sp134;
    s32 sp138;
    s32 sp13C;
    s32 sp140;
    s32 sp144;
    s32 sp150;
    M2C_UNK *sp154;
    u32 temp_3;

    if (arg1 == NULL) {
        func_003543E8(&D_00614DF0, 0x26E, &D_00614EB8);
    }
    if ((u32) M2C_FIELD(arg1, u32 *, 0) >= 0x11U) {
        func_003543E8(&D_00614DF0, 0x26F, &D_00614EC0);
    }
    temp_3 = M2C_FIELD(arg1, u32 *, 0);
    switch (temp_3) {                               /* irregular */
    case 0:
        func_00461908(arg0, arg1, m2c_sp, 0, 0, 0, 0, 0);
        return;
    case 1:
        sp24 = 7;
        sp28 = M2C_FIELD(arg1, s32 *, 8);
        sp20 = 0;
        func_00461908(arg0, arg1, &sp20);
        return;
    case 2:
        sp30 = 0;
        sp34 = M2C_FIELD(arg1, s32 *, 8);
        sp38 = 0;
        func_00461908(arg0, arg1, &sp30);
        return;
    case 3:
        sp40 = 0;
        sp44 = M2C_FIELD(arg1, s32 *, 8);
        sp48 = 0;
        sp4C = 0;
        sp50 = 0;
        func_00461908(arg0, arg1, &sp40);
        return;
    case 4:
        sp60 = 0;
        sp64 = M2C_FIELD(arg1, s32 *, 8);
        sp68 = 0;
        sp6C = 0;
        sp70 = 0;
        sp74 = 0;
        sp78 = 0;
        func_00461908(arg0, arg1, &sp60);
        return;
    case 10:
        sp80 = 0;
        sp84 = M2C_FIELD(arg1, s32 *, 8);
        sp88 = 0;
        sp8C = 0;
        func_00461908(arg0, arg1, &sp80);
        return;
    case 11:
        sp90 = 0;
        sp94 = M2C_FIELD(arg1, s32 *, 8);
        sp98 = 0;
        sp9C = 0;
        spA0 = 0;
        func_00461908(arg0, arg1, &sp90);
        return;
    case 5:
        spB0 = 0;
        spB4 = M2C_FIELD(arg1, s32 *, 8);
        spB8 = 0;
        func_00461908(arg0, arg1, &spB0);
        return;
    case 6:
        spC4 = M2C_FIELD(arg1, s32 *, 0xC);
        spC8 = M2C_FIELD(arg1, s32 *, 8);
        spC0 = 0;
        spCC = 0;
        func_00461908(arg0, arg1, &spC0);
        return;
    case 7:
        func_00461908(arg0, arg1, NULL);
        return;
    case 8:
        spD8 = 0;
        spD4 = M2C_FIELD(arg1, s32 *, 8);
        spDC = 0;
        func_00461908(arg0, arg1, &spD0);
        return;
    case 9:
        spE4 = M2C_FIELD(arg1, s32 *, 8);
        spE8 = M2C_FIELD(arg1, s32 *, 0xC);
        spE0 = 0;
        func_00461908(arg0, arg1, &spE0);
        return;
    case 12:
        spF0 = 0;
        spF4 = 0;
        spF8 = 0;
        spFC = 0;
        sp100 = 0;
        func_00461908(arg0, arg1, &spF0);
        return;
    case 13:
        sp110 = 0;
        sp114 = 0;
        sp118 = 0;
        sp11C = 0;
        sp120 = 0;
        sp124 = 0;
        func_00461908(arg0, arg1, &sp110);
        return;
    case 14:
        sp130 = 0;
        sp134 = 0;
        sp138 = 0;
        sp13C = 0;
        sp140 = 0;
        sp144 = 0;
        func_00461908(arg0, arg1, &sp130);
        return;
    case 15:
        func_00461838(arg0, arg1);
        return;
    case 16:
        sp154 = &D_00614F00;
        sp150 = 0;
        func_00461908(arg0, arg1, &sp150);
        return;
    default:
        func_003543E8(&D_00614DF0, 0x317, &D_00614EF8);
        return;
    }
}
