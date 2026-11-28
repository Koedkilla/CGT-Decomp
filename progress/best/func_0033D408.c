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
M2C_UNK func_0033C6B8();             /* extern */
M2C_UNK func_0033C768();            /* extern */
M2C_UNK func_004C6520(); /* extern */
s32 func_004C76FC();       /* extern */
extern M2C_UNK D_00603418;
extern M2C_UNK D_00603420;
extern M2C_UNK D_00603438;
extern M2C_UNK D_00603520;
extern M2C_UNK D_00603530;
extern M2C_UNK D_00603538;
extern M2C_UNK D_00603540;
extern M2C_UNK D_00603550;
extern M2C_UNK D_00603560;

void func_0033D408(s32 arg0, void *arg1, s32 arg2) {
    M2C_UNK sp10;
    s32 sp110;

    func_004C6520(arg2, &D_00603418, m2c_sp, &sp10);
loop_19:
    if (func_004C76FC(&sp10, &D_00603420) != 0) {
        if (func_004C76FC(&sp10, &D_00603520) != 0) {
            if (func_004C76FC(&sp10, &D_00603538) == 0) {
                func_004C6520(arg2, &D_00603418, m2c_sp, &sp10);
                M2C_FIELD(arg1, s32 *, 0) = 1;
loop_17:
                if (func_004C76FC(&sp10, &D_00603420) != 0) {
                    if (func_004C76FC(&sp10, &D_00603540) == 0) {
                        func_0033C6B8(arg0, &sp110, arg2);
                        M2C_FIELD(arg1, s32 *, 4) = sp110;
                    } else if (func_004C76FC(&sp10, &D_00603550) == 0) {
                        func_0033C6B8(arg0, &sp110, arg2);
                        M2C_FIELD(arg1, s32 *, 8) = sp110;
                    } else if (func_004C76FC(&sp10, &D_00603560, arg2) == 0) {
                        func_0033C6B8(arg0, &sp110, arg2);
                        M2C_FIELD(arg1, s32 *, 0xC) = sp110;
                    }
                    func_004C6520(arg2, &D_00603438, &sp10);
                    goto loop_17;
                }
            }
        } else {
            func_004C6520(arg2, &D_00603418, m2c_sp, &sp10);
            M2C_FIELD(arg1, s32 *, 0) = 0;
            M2C_FIELD(arg1, s32 *, 4) = 0;
loop_6:
            if (func_004C76FC(&sp10, &D_00603530) == 0) {
                func_0033C768(arg0, arg1 + ((M2C_FIELD(arg1, s32 *, 4) * 0x10) + 8), arg2);
                M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 4) + 1);
                func_004C6520(arg2, &D_00603438, &sp10);
                goto loop_6;
            }
        }
        func_004C6520(arg2, &D_00603438, &sp10);
        goto loop_19;
    }
}
