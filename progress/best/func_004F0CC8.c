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
M2C_UNK func_004E7E68();            /* extern */
u32 func_004EE948();                 /* extern */
s32 func_004EEA30();                 /* extern */
M2C_UNK func_004F01D0();                      /* extern */
M2C_UNK func_004F0480();                      /* extern */
M2C_UNK func_004F0520();                      /* extern */
M2C_UNK func_004F0CC0();             /* extern */
M2C_UNK func_004F0E28();                      /* extern */

s32 func_004F0CC8(void *arg0) {
    s64 sp8;
    s64 sp10;
    s32 var_2;
    u32 temp_2;

loop_1:
    var_2 = -1;
    if (M2C_FIELD(arg0, s32 *, 0x878) == 0) {
        func_004F0E28(arg0);
loop_5:
        if ((func_004EEA30(arg0, 0x18) != 1) && (M2C_FIELD(arg0, s32 *, 0x878) == 0)) {
            func_004F0CC0(arg0, 8);
            goto loop_5;
        }
        temp_2 = func_004EE948(arg0, 0x20);
        if (temp_2 != 0x1B3) {
            if (temp_2 < 0x1B4U) {
                if (temp_2 != 0x100) {
                    goto loop_1;
                }
                func_004F0520(arg0);
                sp10 = -1;
                sp8 = -1;
                func_004E7E68(M2C_FIELD(arg0, s32 *, 0x868), m2c_sp, 5);
                M2C_FIELD(arg0, s64 *, 0x840) = sp10;
                M2C_FIELD(arg0, s64 *, 0x838) = sp8;
                var_2 = M2C_FIELD(arg0, s32 *, 0x160);
            } else {
                var_2 = 0;
                switch (temp_2) {                   /* irregular */
                case 0x1B7:
                    break;
                case 0x1B8:
                    func_004F0480(arg0);
                    goto loop_1;
                }
            }
        } else {
            func_004F01D0(arg0);
            goto loop_1;
        }
    }
    return var_2;
}
