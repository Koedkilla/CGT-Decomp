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
extern M2C_UNK D_005F41E8;
extern M2C_UNK D_005F41F0;
extern M2C_UNK D_005F41F8;
extern M2C_UNK D_005F4208;
extern M2C_UNK D_005F4210;
extern M2C_UNK D_005F4220;
extern M2C_UNK D_005F4228;
extern M2C_UNK D_005F4230;
extern M2C_UNK D_005F4240;
extern M2C_UNK D_005F4250;
extern M2C_UNK D_005F4260;
extern M2C_UNK D_005F4270;
extern M2C_UNK D_005F4280;

s32 func_001BA9E8(M2C_UNK *arg0) {
    if (func_004C76FC(&D_005F41E0) == 0) {
        return 0;
    }
    if (func_004C76FC(arg0, &D_005F41E8) == 0) {
        return 1;
    }
    if (func_004C76FC(arg0, &D_005F41F0) == 0) {
        return 2;
    }
    if (func_004C76FC(arg0, &D_005F41F8) == 0) {
        return 3;
    }
    if (func_004C76FC(arg0, &D_005F4208) == 0) {
        return 4;
    }
    if (func_004C76FC(arg0, &D_005F4210) == 0) {
        return 7;
    }
    if (func_004C76FC(arg0, &D_005F4220) == 0) {
        return 5;
    }
    if (func_004C76FC(arg0, &D_005F4228) == 0) {
        return 6;
    }
    if (func_004C76FC(arg0, &D_005F4230) == 0) {
        return 8;
    }
    if (func_004C76FC(arg0, &D_005F4240) == 0) {
        return 9;
    }
    if (func_004C76FC(arg0, &D_005F4250) == 0) {
        return 0xA;
    }
    if (func_004C76FC(arg0, &D_005F4260) == 0) {
        return 0xB;
    }
    if (func_004C76FC(arg0, &D_005F4270) != 0) {
        return (func_004C76FC(arg0, &D_005F4280) == 0) ? 0xD : 0xE;
    }
    return 0xC;
}
