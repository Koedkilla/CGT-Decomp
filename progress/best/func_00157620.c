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

M2C_UNK func_00158F78();                      /* extern */
s32 func_00158FA0();                     /* extern */
M2C_UNK func_00193DE8();                            /* extern */
M2C_UNK func_00429710();                            /* extern */
extern u8 D_00551F8C;
extern u8 D_00551F8D;
extern s32 D_006285D0;

void func_00157620(void *arg0) {
    s32 var_2;
    s32 var_3;
    u8 var_16;

    if (((s32) D_00551F8D < 0) || ((s32) D_00551F8D >= M2C_FIELD(arg0, s32 *, 8)) || !(M2C_FIELD(((D_00551F8D * 0x7C) + D_006285D0), s32 *, 0x38) & 2)) {
        var_2 = 0;
    } else {
        var_2 = (func_00158FA0(arg0) == 0) ? 0 : 1;
    }
    var_16 = D_00551F8D;
    if (var_2 != 0) {
        if (var_16 != -1U) {
loop_11:
            var_3 = 0;
            if ((s32) var_16 >= 0) {
                if (((s32) var_16 >= M2C_FIELD(arg0, s32 *, 8)) || ((!(M2C_FIELD(((var_16 * 0x7C) + D_006285D0), s32 *, 0x38) & 2) ? 0 : 1) == 0)) {
                    var_3 = 0;
                } else {
                    var_3 = 1;
                    if (var_16 == D_00551F8D) {
                        var_3 = 0;
                        if (func_00158FA0(arg0, D_006285D0) != 0) {
                            var_3 = 1;
                        }
                    }
                }
            }
            if (var_3 == 0) {
                var_16 += 1;
                if ((s32) var_16 >= M2C_FIELD(arg0, s32 *, 8)) {
                    func_00158F78(arg0);
                    var_16 = D_00551F8C;
                }
                goto loop_11;
            }
        }
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) var_16;
        M2C_FIELD(arg0, s32 *, 0x118) = 1;
        func_00429710();
        func_00193DE8();
    }
}
