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
M2C_UNK func_0016B010();                         /* extern */
s32 func_001713C8(); /* extern */
M2C_UNK func_0019C8DC(); /* extern */
extern M2C_UNK func_00378B68;

s32 func_00130770(s32 arg0, void *arg1) {
    M2C_UNK sp400;
    M2C_UNK sp410;
    s32 temp_10;
    s32 temp_2;

    func_0019C8DC(&sp400, 0, 0x10);
    func_0019C8DC(&sp410, 0, 0x10);
    temp_10 = M2C_FIELD(arg1, s32 *, 8);
    temp_2 = func_001713C8(arg0, &func_00378B68 + 8, m2c_sp, 8, 0xD, 0xF, temp_10, 0x14, 8, (s64) M2C_FIELD(arg1, s32 *, 0), 0xA, (s64) M2C_FIELD(arg1, s32 *, 4), 0xD, (s64) temp_10, 0xF, (s64) M2C_FIELD(arg1, s32 *, 0xC), 0x14, 0, 0x12, (s64) &sp400, 0x16, (s64) &sp410, 0x1A, 1);
    func_0016B010(temp_2);
    return temp_2;
}
