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

s32 func_003E9B38(); /* extern */
extern s32 D_0055F930;

void func_003ED700(void *arg0) {
    s32 temp_3;
    s64 temp_2;
    s64 temp_6;
    u32 var_5;

    M2C_FIELD(arg0, s64 *, 0x890) = 0x5000D;
    M2C_FIELD(arg0, s64 *, 0x898) = 0x47;
    M2C_FIELD(arg0, s64 *, 0x8A8) = 0x4E;
    temp_2 = func_003E9B38(D_0055F930) | 0x01000000;
    temp_6 = (0x8000 << 0x17) | 0x40;
    M2C_FIELD(arg0, s64 *, 0x8B8) = 0x42;
    M2C_FIELD(arg0, s64 *, 0x908) = 0x3B;
    M2C_FIELD(arg0, s64 *, 0x8A0) = temp_2;
    M2C_FIELD(arg0, s64 *, 0x8B0) = (s64) (0x8000 << 0x18);
    M2C_FIELD(arg0, s64 *, 0x900) = temp_6;
    M2C_FIELD(arg0, s64 *, 0x808) = 0x3F;
    M2C_FIELD(arg0, s64 *, 0x838) = 6;
    M2C_FIELD(arg0, s64 *, 0x828) = 0x14;
    M2C_FIELD(arg0, s64 *, 0x818) = 0x34;
    M2C_FIELD(arg0, s64 *, 0x8F8) = 0x36;
    M2C_FIELD(arg0, s64 *, 0x848) = 8;
    M2C_FIELD(arg0, s64 *, 0x928) = 7;
    M2C_FIELD(arg0, s64 *, 0x8D8) = 0x15;
    M2C_FIELD(arg0, s64 *, 0x858) = 0x48;
    M2C_FIELD(arg0, s64 *, 0x868) = 0x4F;
    M2C_FIELD(arg0, s64 *, 0x878) = 0x43;
    M2C_FIELD(arg0, s64 *, 0x8E8) = 9;
    M2C_FIELD(arg0, s64 *, 0x888) = 0x35;
    M2C_FIELD(arg0, s64 *, 0x8C8) = 0x37;
    M2C_FIELD(arg0, s64 *, 0x850) = 0x3000C;
    M2C_FIELD(arg0, s64 *, 0x920) = 0;
    M2C_FIELD(arg0, s64 *, 0x8D0) = 0;
    M2C_FIELD(arg0, s64 *, 0x860) = (s64) (func_003E9B38(D_0055F930, 0x3B, temp_6, 0x3F, 6, 0x14, 0x34, 0x36) | 0x01000000);
    M2C_FIELD(arg0, s64 *, 0x870) = 0x44;
    var_5 = 0;
    M2C_FIELD(arg0, s64 *, 0x918) = 0x3D;
    M2C_FIELD(arg0, s64 *, 0x8E0) = 0;
    M2C_FIELD(arg0, s64 *, 0x880) = 0;
    M2C_FIELD(arg0, s64 *, 0x8C0) = 0;
    M2C_FIELD(arg0, s64 *, 0x800) = 0;
    M2C_FIELD(arg0, s64 *, 0x830) = 0;
    M2C_FIELD(arg0, s64 *, 0x820) = 0;
    M2C_FIELD(arg0, s64 *, 0x810) = 0;
    M2C_FIELD(arg0, s64 *, 0x8F0) = 0;
    M2C_FIELD(arg0, s64 *, 0x840) = 0;
    M2C_FIELD(arg0, s64 *, 0x910) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    do {
        M2C_FIELD((arg0 + (var_5 * 8)), s64 *, 0x930) = 0xABCDEF;
        temp_3 = 1 << var_5;
        var_5 += 1;
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | temp_3);
    } while (var_5 < 0x12U);
}
