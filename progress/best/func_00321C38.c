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
s32 func_002F6310();               /* extern */
M2C_UNK func_00322E68();           /* extern */
s128 *func_00391250();                   /* extern */
s32 func_003914A0();                          /* extern */
s32 func_004BDB00();                             /* extern */
extern s32 D_0055F980;
extern void *D_0055F9E4;

void func_00321C38(s32 arg0) {
    s32 var_18;
    s32 var_20;
    s32 var_3;
    u32 temp_16;
    void *var_4;

    var_18 = 9;
    var_20 = 0;
loop_1:
    temp_16 = func_004BDB00(M2C_FIELD(D_0055F9E4, u32 *, 4)) & 0xFFFF;
    if (temp_16 < (u32) M2C_FIELD(D_0055F9E4, u32 *, 4)) {
        var_4 = M2C_FIELD(D_0055F9E4, s32 *, 0) + (temp_16 * 0x30);
    } else {
        var_3 = 0;
        if (temp_16 > 0xFFDEU) {
            var_3 = temp_16 != 0xFFFF;
        }
        if (var_3 != 1) {
            var_4 = NULL;
        } else {
            var_4 = D_0055F9E4 + ((temp_16 * 0x30) + 0xFFD00660);
        }
    }
    if ((func_003914A0(var_4) != 0) && (func_002F6310(D_0055F980, m2c_sp, *func_00391250(D_0055F9E4, temp_16)) == 0)) {
        var_20 = 1;
        func_00322E68(arg0, temp_16, 1);
    }
    if (var_20 == 0) {
        var_18 -= 1;
        if (var_18 != 0) {
            goto loop_1;
        }
    }
}
