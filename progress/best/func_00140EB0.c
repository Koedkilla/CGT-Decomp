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
s32 func_0();                              /* extern */
s32 func_00140F80();                     /* extern */
M2C_UNK func_00141620();                 /* extern */
M2C_UNK func_004D7B10();           /* extern */
extern s32 D_00551AC8;
extern M2C_UNK D_00552E80;
extern M2C_UNK D_005ED1A8;
extern M2C_UNK D_005ED1C8;
extern M2C_UNK D_005ED1E0;
extern M2C_UNK D_005ED1F8;
extern M2C_UNK D_005ED210;

s32 func_00140EB0(s32 arg0, s32 arg1) {
    s32 temp_2;

    func_004D7B10(&D_005ED1A8);
    D_00551AC8 = 0;
    func_00141620(arg1, m2c_sp);
    func_004D7B10(&D_005ED1C8, m2c_sp);
    if (func_00140F80(arg0, m2c_sp) != 1) {
        func_004D7B10(&D_005ED210);
    } else {
        func_004D7B10(&D_005ED1E0);
        temp_2 = func_0(&D_00552E80);
        D_00551AC8 = temp_2;
        if (temp_2 == 0) {
            func_004D7B10(&D_005ED1F8);
        }
    }
    return D_00551AC8 != 0;
}
