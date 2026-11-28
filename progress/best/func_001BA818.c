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
extern M2C_UNK D_005F2FA0;
extern M2C_UNK D_005F4128;
extern M2C_UNK D_005F4138;
extern M2C_UNK D_005F4148;
extern M2C_UNK D_005F4150;
extern M2C_UNK D_005F4160;
extern M2C_UNK D_005F4168;
extern M2C_UNK D_005F4178;
extern M2C_UNK D_005F4188;
extern M2C_UNK D_005F4198;
extern M2C_UNK D_005F41A0;
extern M2C_UNK D_005F41A8;
extern M2C_UNK D_005F41B0;
extern M2C_UNK D_005F41B8;
extern M2C_UNK D_005F41C0;
extern M2C_UNK D_005F41C8;
extern M2C_UNK D_005F41D0;

s32 func_001BA818(M2C_UNK *arg0) {
    if ((func_004C76FC(&D_005F4128) != 0) && (func_004C76FC(arg0, &D_005F4138) != 0) && (func_004C76FC(arg0, &D_005F4148) != 0) && (func_004C76FC(arg0, &D_005F4150) != 0) && (func_004C76FC(arg0, &D_005F4160) != 0) && (func_004C76FC(arg0, &D_005F4168) != 0)) {
        if (func_004C76FC(arg0, &D_005F4178) == 0) {
            return 2;
        }
        if (func_004C76FC(arg0, &D_005F4188) == 0) {
            return 9;
        }
        if (func_004C76FC(arg0, &D_005F4198) == 0) {
            return 7;
        }
        if (func_004C76FC(arg0, &D_005F41A0) == 0) {
            return 4;
        }
        if (func_004C76FC(arg0, &D_005F41A8) == 0) {
            return 0;
        }
        if (func_004C76FC(arg0, &D_005F41B0) == 0) {
            return 1;
        }
        if (func_004C76FC(arg0, &D_005F2FA0) == 0) {
            goto block_19;
        }
        if (func_004C76FC(arg0, &D_005F41B8) == 0) {
            return 5;
        }
        if (func_004C76FC(arg0, &D_005F41C0) == 0) {
            return 6;
        }
        if (func_004C76FC(arg0, &D_005F41C8) != 0) {
            return (func_004C76FC(arg0, &D_005F41D0) == 0) ? 0xA : 0xB;
        }
        return 8;
    }
block_19:
    return 3;
}
