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

s32 func_004C76FC();            /* extern */
extern M2C_UNK D_005F3EF0;
extern M2C_UNK D_005F3EF8;
extern M2C_UNK D_005F3F00;
extern M2C_UNK D_005F3F10;
extern M2C_UNK D_005F3F18;
extern M2C_UNK D_005F3F28;
extern M2C_UNK D_005F3F38;
extern M2C_UNK D_005F3F48;
extern M2C_UNK D_005F3F58;
extern M2C_UNK D_005F3F68;
extern M2C_UNK D_005F3F70;
extern M2C_UNK D_005F3F78;
extern M2C_UNK D_005F3F80;
extern M2C_UNK D_005F3F88;
extern M2C_UNK D_005F3F90;
extern M2C_UNK D_005F3F98;
extern M2C_UNK D_005F3FA8;
extern M2C_UNK D_005F3FC0;
extern M2C_UNK D_005F3FD8;
extern M2C_UNK D_005F3FE0;
extern M2C_UNK D_005F3FF0;
extern M2C_UNK D_005F4008;
extern M2C_UNK D_005F4018;
extern M2C_UNK D_005F4030;
extern M2C_UNK D_005F4038;
extern M2C_UNK D_005F4048;
extern M2C_UNK D_005F4050;
extern M2C_UNK D_005F4060;
extern M2C_UNK D_005F4078;
extern M2C_UNK D_005F4088;
extern M2C_UNK D_005F4090;
extern M2C_UNK D_005F40A0;

s32 func_001BA330(M2C_UNK *arg0) {
    if (func_004C76FC(&D_005F3EF0) == 0) {
        return 1;
    }
    if (func_004C76FC(arg0, &D_005F3EF8) == 0) {
        return 2;
    }
    if (func_004C76FC(arg0, &D_005F3F00) == 0) {
        return 3;
    }
    if (func_004C76FC(arg0, &D_005F3F10) == 0) {
        return 6;
    }
    if (func_004C76FC(arg0, &D_005F3F18) == 0) {
        return 7;
    }
    if (func_004C76FC(arg0, &D_005F3F28) == 0) {
        return 8;
    }
    if (func_004C76FC(arg0, &D_005F3F38) == 0) {
        return 9;
    }
    if (func_004C76FC(arg0, &D_005F3F48) == 0) {
        return 0xB;
    }
    if (func_004C76FC(arg0, &D_005F3F58) == 0) {
        return 0xC;
    }
    if (func_004C76FC(arg0, &D_005F3F68) == 0) {
        return 0xA;
    }
    if (func_004C76FC(arg0, &D_005F3F70) == 0) {
        return 5;
    }
    if (func_004C76FC(arg0, &D_005F3F78) == 0) {
        return 4;
    }
    if (func_004C76FC(arg0, &D_005F3F80) == 0) {
        return 0xE;
    }
    if (func_004C76FC(arg0, &D_005F3F88) == 0) {
        return 0xF;
    }
    if (func_004C76FC(arg0, &D_005F3F90) == 0) {
        return 0x15;
    }
    if (func_004C76FC(arg0, &D_005F3F98) == 0) {
        return 0x10;
    }
    if (func_004C76FC(arg0, &D_005F3FA8) == 0) {
        return 0x11;
    }
    if (func_004C76FC(arg0, &D_005F3FC0) == 0) {
        return 0x12;
    }
    if (func_004C76FC(arg0, &D_005F3FD8) == 0) {
        return 0x14;
    }
    if (func_004C76FC(arg0, &D_005F3FE0) == 0) {
        return 0x16;
    }
    if (func_004C76FC(arg0, &D_005F3FF0) == 0) {
        return 0x18;
    }
    if (func_004C76FC(arg0, &D_005F4008) == 0) {
        return 0x19;
    }
    if (func_004C76FC(arg0, &D_005F4018) == 0) {
        return 0x1A;
    }
    if (func_004C76FC(arg0, &D_005F4030) == 0) {
        return 0x1B;
    }
    if (func_004C76FC(arg0, &D_005F4038) == 0) {
        return 0x1C;
    }
    if (func_004C76FC(arg0, &D_005F4048) == 0) {
        return 0x1D;
    }
    if (func_004C76FC(arg0, &D_005F4050) == 0) {
        return 0x1E;
    }
    if (func_004C76FC(arg0, &D_005F4060) == 0) {
        return 0x1F;
    }
    if (func_004C76FC(arg0, &D_005F4078) == 0) {
        return 0x20;
    }
    if (func_004C76FC(arg0, &D_005F4088) == 0) {
        return 0x21;
    }
    if (func_004C76FC(arg0, &D_005F4090) != 0) {
        return (func_004C76FC(arg0, &D_005F40A0) == 0) ? 0x23 : 0x24;
    }
    return 0x22;
}
