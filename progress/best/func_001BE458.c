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
extern M2C_UNK D_005F4F88;
extern M2C_UNK D_005F4F90;
extern M2C_UNK D_005F4F98;
extern M2C_UNK D_005F4FA0;
extern M2C_UNK D_005F4FA8;
extern M2C_UNK D_005F4FB8;
extern M2C_UNK D_005F4FD0;
extern M2C_UNK D_005F4FE8;
extern M2C_UNK D_005F4FF8;
extern M2C_UNK D_005F5008;
extern M2C_UNK D_005F5018;
extern M2C_UNK D_005F5028;
extern M2C_UNK D_005F5030;
extern M2C_UNK D_005F5038;
extern M2C_UNK D_005F5040;
extern M2C_UNK D_005F5048;
extern M2C_UNK D_005F5058;
extern M2C_UNK D_005F5068;
extern M2C_UNK D_005F5078;
extern M2C_UNK D_005F5088;
extern M2C_UNK D_005F5098;
extern M2C_UNK D_005F50A8;

s32 func_001BE458(M2C_UNK *arg0) {
    if (func_004C76FC(&D_005F4F88) == 0) {
        return 0;
    }
    if (func_004C76FC(arg0, &D_005F4F90) == 0) {
        return 1;
    }
    if (func_004C76FC(arg0, &D_005F4F98) == 0) {
        return 2;
    }
    if (func_004C76FC(arg0, &D_005F4FA0) == 0) {
        return 3;
    }
    if (func_004C76FC(arg0, &D_005F4FA8) == 0) {
        return 4;
    }
    if (func_004C76FC(arg0, &D_005F4FB8) == 0) {
        return 5;
    }
    if (func_004C76FC(arg0, &D_005F4FD0) == 0) {
        return 6;
    }
    if (func_004C76FC(arg0, &D_005F4FE8) == 0) {
        return 7;
    }
    if (func_004C76FC(arg0, &D_005F4FF8) == 0) {
        return 8;
    }
    if (func_004C76FC(arg0, &D_005F5008) == 0) {
        return 9;
    }
    if (func_004C76FC(arg0, &D_005F5018) == 0) {
        return 0xA;
    }
    if (func_004C76FC(arg0, &D_005F5028) == 0) {
        return 0xB;
    }
    if (func_004C76FC(arg0, &D_005F5030) == 0) {
        return 0xC;
    }
    if (func_004C76FC(arg0, &D_005F5038) == 0) {
        return 0xD;
    }
    if (func_004C76FC(arg0, &D_005F5040) == 0) {
        return 0xE;
    }
    if (func_004C76FC(arg0, &D_005F5048) == 0) {
        return 0xF;
    }
    if (func_004C76FC(arg0, &D_005F5058) == 0) {
        return 0x12;
    }
    if (func_004C76FC(arg0, &D_005F5068) == 0) {
        return 0x13;
    }
    if (func_004C76FC(arg0, &D_005F5078) == 0) {
        return 0x14;
    }
    if (func_004C76FC(arg0, &D_005F5088) == 0) {
        return 0x15;
    }
    if (func_004C76FC(arg0, &D_005F5098) != 0) {
        return (func_004C76FC(arg0, &D_005F50A8) != 0) ? 0 : 0x10;
    }
    return 0x11;
}
