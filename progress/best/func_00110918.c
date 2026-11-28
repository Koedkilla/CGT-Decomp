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

M2C_UNK func_001109A0(); /* extern */
extern M2C_UNK D_00623821;

void func_00110918(void *arg1) {
    s32 temp_7;
    s32 temp_8;
    s64 temp_2;

    if (arg1 != NULL) {
        temp_7 = M2C_FIELD(&D_00623821, s32 *, 0x4F) + M2C_FIELD(arg1, s32 *, 0);
        temp_8 = M2C_FIELD(arg1, s32 *, 4);
        temp_2 = M2C_FIELD(&D_00623821, s32 *, 0x53) + temp_8;
        func_001109A0(0x40, temp_7 | ((temp_7 + M2C_FIELD(arg1, s32 *, 8)) << 0x10) | (temp_2 << 0x20) | ((temp_2 + M2C_FIELD(arg1, s32 *, 0xC)) << 0x30), temp_7, temp_8, arg1);
        return;
    }
    func_001109A0(0x40, ((0xDF80 << 0x1F) | 0x9FC0) << 0xA, (s32) arg1);
}
