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
M2C_UNK func_00376EB8(); /* extern */
M2C_UNK func_00379B30();                      /* extern */
s32 func_00403D28();             /* extern */
M2C_UNK func_004C5F80();   /* extern */
s32 func_004C76FC();                /* extern */
s32 func_004C7C60();      /* extern */
extern M2C_UNK D_0060BA70;
extern M2C_UNK D_0060BB40;
extern M2C_UNK D_0060BB48;
extern s32 D_0060BB70;
extern M2C_UNK D_0060BB80;

s32 func_004041E8(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp10;
    s32 sp50;
    s32 sp54;
    s32 var_17;

    func_00379B30(m2c_sp);
    if (func_004C7C60(m2c_sp, &D_0060BB40, 4) != 0) {
        func_004C5F80(0, &D_0060BB48);
        return 0;
    }
    func_00376EB8(&sp50, 4, 1, arg1);
    var_17 = 0;
    if (sp50 > 0) {
loop_4:
        func_00376EB8(&sp54, 4, 1, arg1);
        func_00376EB8(&sp10, 1, 0x40, arg1);
        if (arg2 != 0) {
            func_00403D28(arg0, &D_0060BB70, 0);
            goto block_11;
        }
        if (func_004C76FC(&sp10, &D_0060BA70) != 0) {
            if (func_00403D28(arg0, &sp10, 1) == 0) {
                func_004C5F80(0, &D_0060BB80, &sp10);
                return 0;
            }
            goto block_12;
        }
block_11:
block_12:
        var_17 += 1;
        if (var_17 >= sp50) {
            goto block_13;
        }
        goto loop_4;
    }
block_13:
    return 1;
}
