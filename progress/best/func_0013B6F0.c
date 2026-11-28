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

M2C_UNK func_0013B734();                   /* extern */
M2C_UNK func_001C1E80();                     /* extern */
M2C_UNK ovl_netgui_a_func_0013C430();         /* extern */
extern M2C_UNK D_0055F988;

void func_0013B6F0(void *arg0) {
    if ((u8) M2C_FIELD(arg0, u8 *, 0xF84) >= (u8) M2C_FIELD(arg0, u8 *, 0xF85)) {
        func_001C1E80(7);
        M2C_FIELD(arg0, u8 *, 0xF84) = 0U;
        ovl_netgui_a_func_0013C430(arg0);
        return;
    }
    func_0013B734(&D_0055F988);
}
