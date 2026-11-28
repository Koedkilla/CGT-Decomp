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
s32 func_00320F50();                    /* extern */
s32 func_00371C10();                        /* extern */
s32 func_003720D0();                 /* extern */
M2C_UNK func_004C5658();                    /* extern */
M2C_UNK func_004C56B8();              /* extern */
M2C_UNK func_004C5DE8();    /* extern */
extern s32 D_005520AC;
extern M2C_UNK D_005F8338;
extern M2C_UNK D_005F8358;

void func_002469B0(void *arg0, s32 arg1, s32 arg2, s8 arg3) {
    s32 temp_16;
    s32 temp_18;

    temp_18 = func_00371C10(M2C_FIELD(arg0, s32 *, 0x58), arg3 & 0xFF);
    temp_16 = (func_003720D0(M2C_FIELD(arg0, s32 *, 0x58), m2c_sp, arg3) == 0) ? 1 : 0;
    func_004C5DE8(arg1, arg2, &D_005F8358, temp_18);
    if (temp_16 == 1) {
        func_004C56B8(arg1, &D_005F8338);
        func_004C5658(arg1, func_00320F50(D_005520AC, 0x55CC480E));
    }
}
