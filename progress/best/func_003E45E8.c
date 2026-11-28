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
M2C_UNK func_003E64A0();             /* extern */
M2C_UNK func_003E7CC8(); /* extern */
M2C_UNK func_003E7CD8(); /* extern */
M2C_UNK func_003ED8D8();           /* extern */
M2C_UNK func_00406F88();                         /* extern */
M2C_UNK func_00407170();                         /* extern */
extern void *D_00563F88;
extern s32 D_00567578;

void func_003E45E8(s128 *arg0, s128 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_6;
    s32 var_16;
    s32 var_3;

    if (arg4 != 0) {
        func_00407170(D_00567578);
        func_00406F88(D_00567578);
    }
    temp_6 = M2C_FIELD(D_00563F88, s32 *, 0x240);
    var_16 = temp_6;
    if (temp_6 != 0) {
        M2C_FIELD(D_00563F88, s32 *, 0x240) = 0;
        func_003ED8D8(M2C_FIELD(D_00563F88, s32 *, 0x14), 0x2C, 0);
    } else {
        var_16 = 0;
    }
    func_003E64A0(D_00563F88, 0);
    var_3 = 0;
    do {
        var_3 -= 1;
    } while (var_3 != -1);
    func_003E7CC8(D_00563F88, 0x1C2, *arg0, arg2, *arg1, arg3);
    func_003E7CD8(D_00563F88, 1, m2c_sp, 0x20);
    if (M2C_FIELD(D_00563F88, s32 *, 0x240) != var_16) {
        M2C_FIELD(D_00563F88, s32 *, 0x240) = var_16;
        func_003ED8D8(M2C_FIELD(D_00563F88, s32 *, 0x14), 0x2C, var_16);
    }
}
