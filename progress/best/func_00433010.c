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

M2C_UNK func_0042AFF0();                /* extern */
M2C_UNK func_0042B028();                /* extern */
M2C_UNK func_0042B060();                         /* extern */
M2C_UNK func_0042B0A0();                         /* extern */

void func_00433010(s32 arg0) {
    func_0042AFF0(0x4000);
    func_0042AFF0(arg0, 0x8000);
    func_0042AFF0(arg0, 0x10000);
    func_0042AFF0(arg0, 0x20000);
    func_0042AFF0(arg0, 0x40000);
    func_0042B028(arg0, 0x4000);
    func_0042B028(arg0, 0x8000);
    func_0042B028(arg0, 0x10000);
    func_0042B060(arg0);
    func_0042B0A0(arg0);
}
