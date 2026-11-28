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

s32 func_003774D8();                      /* extern */
M2C_UNK func_00378EB8();                            /* extern */
M2C_UNK func_004C8D88();         /* extern */
extern s32 D_00562790;
extern s32 D_00562794;
extern s32 D_00562798;
extern M2C_UNK D_006069F8;
extern M2C_UNK D_00606A40;
extern s32 D_00647088;

s32 *func_00377578(s32 arg0) {
    func_00378EB8();
    if (func_003774D8(&D_00647088, arg0) != 1) {
        func_004C8D88(&D_00606A40, arg0);
        return (s32 *)-1;
    }
    D_00562794 = 0;
    D_00562798 = D_00647088;
    D_00562790 = D_00647088;
    func_004C8D88(&D_006069F8, arg0, D_00647088);
    return &D_00647088;
}
