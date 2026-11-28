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
M2C_UNK func_00354480(); /* extern */
M2C_UNK func_00378EB8();                            /* extern */
M2C_UNK func_004C742C();        /* extern */
M2C_UNK func_004C7848();           /* extern */
extern M2C_UNK D_00649900;

M2C_UNK *func_00378F70(s32 arg0) {
    M2C_UNK sp200;
    M2C_UNK sp400;

    func_00378EB8();
    func_00354480(arg0, 0, m2c_sp, &sp200, &sp400);
    func_004C7848(&D_00649900, m2c_sp);
    func_004C742C(&D_00649900, &sp200);
    func_004C742C(&D_00649900, &sp400);
    return &D_00649900;
}
