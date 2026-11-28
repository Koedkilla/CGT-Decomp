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
s32 func_00187CB8(); /* extern */
extern M2C_UNK func_00330398;

void func_00169200(void *arg0) {
    s32 temp_18;
    s32 temp_lo;

    temp_18 = arg0 + 0x58;
    M2C_FIELD(arg0, s32 *, 0x4D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x8A0) = func_00187CB8(0, temp_18, m2c_sp, 0x12, 1, 0x48, 0x41, 9, 0, 0xB, 0, 0x15, 0, 0x2A, 0, 0xE, 0, 0x10, 0, 0x3B, 0, 0x3D, 0, 0x3F, 0, 0x41, 0, 0x43, 0, 0x44, 0, 0x45, 0, 0x46, 0, 0x48, 0x40, 0x3A, 1, 0x12, arg0 + 0x5C0, 0x1A, 1);
    temp_lo = (s32) (M2C_FIELD(arg0, s32 *, 0x8D0) * 4) / 3;
    M2C_FIELD(arg0, s32 *, 0x8A4) = func_00187CB8(0, temp_18, m2c_sp, 0xD, 0x39, temp_lo, 0x48, 9, 0, 0xB, 0, 0x15, 0, 0x2A, 0, 0xE, 0, 0x10, 0, 0x3B, 0, 0x3D, 0, 0x3F, 0, 0x41, 0, 0x48, (s64) temp_lo, 0x39, (s64) (arg0 + 0x8C0), 0x12, (s64) (&func_00330398 + 0x598));
}
