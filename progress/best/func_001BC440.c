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
extern M2C_UNK D_005F41E0;
extern M2C_UNK D_005F4208;
extern M2C_UNK D_005F4220;
extern M2C_UNK D_005F4240;
extern M2C_UNK D_005F4708;
extern M2C_UNK D_005F4718;
extern M2C_UNK D_005F4728;
extern M2C_UNK D_005F4738;
extern M2C_UNK D_005F4748;
extern M2C_UNK D_005F4758;
extern M2C_UNK D_005F4768;
extern M2C_UNK D_005F4780;
extern M2C_UNK D_005F4790;
extern M2C_UNK D_005F47A8;
extern M2C_UNK D_005F47C8;
extern M2C_UNK D_005F47D8;
extern M2C_UNK D_005F47E8;
extern M2C_UNK D_005F4800;
extern M2C_UNK D_005F4818;
extern M2C_UNK D_005F4828;
extern M2C_UNK D_005F4830;
extern M2C_UNK D_005F4840;
extern M2C_UNK D_005F4850;
extern M2C_UNK D_005F4860;
extern M2C_UNK D_005F4870;
extern M2C_UNK D_005F4880;
extern M2C_UNK D_005F4890;
extern M2C_UNK D_005F48A8;
extern M2C_UNK D_005F48C8;
extern M2C_UNK D_005F48E0;

s32 func_001BC440(M2C_UNK *arg0) {
    if (func_004C76FC(&D_005F4708) == 0) {
        return 0;
    }
    if (func_004C76FC(arg0, &D_005F4718) == 0) {
        return 1;
    }
    if (func_004C76FC(arg0, &D_005F4728) == 0) {
        return 2;
    }
    if (func_004C76FC(arg0, &D_005F41E0) == 0) {
        return 3;
    }
    if (func_004C76FC(arg0, &D_005F4738) == 0) {
        return 0x12;
    }
    if (func_004C76FC(arg0, &D_005F4748) == 0) {
        return 4;
    }
    if (func_004C76FC(arg0, &D_005F4758) == 0) {
        return 5;
    }
    if (func_004C76FC(arg0, &D_005F4768) == 0) {
        return 6;
    }
    if (func_004C76FC(arg0, &D_005F4780) == 0) {
        return 7;
    }
    if (func_004C76FC(arg0, &D_005F4208) == 0) {
        return 8;
    }
    if (func_004C76FC(arg0, &D_005F4790) == 0) {
        return 9;
    }
    if (func_004C76FC(arg0, &D_005F47A8) == 0) {
        return 0x14;
    }
    if (func_004C76FC(arg0, &D_005F47C8) == 0) {
        return 0xA;
    }
    if (func_004C76FC(arg0, &D_005F47D8) == 0) {
        return 0xD;
    }
    if (func_004C76FC(arg0, &D_005F4220) == 0) {
        return 0xB;
    }
    if (func_004C76FC(arg0, &D_005F47E8) == 0) {
        return 0xC;
    }
    if (func_004C76FC(arg0, &D_005F4800) == 0) {
        return 0xE;
    }
    if (func_004C76FC(arg0, &D_005F4818) == 0) {
        return 0xF;
    }
    if (func_004C76FC(arg0, &D_005F4828) == 0) {
        return 0x10;
    }
    if (func_004C76FC(arg0, &D_005F4240) == 0) {
        return 0x11;
    }
    if (func_004C76FC(arg0, &D_005F4830) == 0) {
        return 0x13;
    }
    if (func_004C76FC(arg0, &D_005F4840) == 0) {
        return 0x15;
    }
    if (func_004C76FC(arg0, &D_005F4850) == 0) {
        return 0x16;
    }
    if (func_004C76FC(arg0, &D_005F4860) == 0) {
        return 0x17;
    }
    if (func_004C76FC(arg0, &D_005F4870) == 0) {
        return 0x18;
    }
    if (func_004C76FC(arg0, &D_005F4880) == 0) {
        return 0x19;
    }
    if (func_004C76FC(arg0, &D_005F4890) == 0) {
        return 0x1A;
    }
    if (func_004C76FC(arg0, &D_005F48A8) == 0) {
        return 0x1B;
    }
    if (func_004C76FC(arg0, &D_005F48C8) != 0) {
        return (func_004C76FC(arg0, &D_005F48E0) == 0) ? 0x1D : 0x1E;
    }
    return 0x1C;
}
