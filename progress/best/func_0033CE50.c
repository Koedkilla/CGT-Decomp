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
M2C_UNK func_0033C738();         /* extern */
M2C_UNK func_0033CA60();            /* extern */
M2C_UNK func_004C6520(); /* extern */
s32 func_004C76FC();            /* extern */
extern M2C_UNK D_00603418;
extern M2C_UNK D_00603420;
extern M2C_UNK D_00603430;
extern M2C_UNK D_00603438;
extern M2C_UNK D_00603470;
extern M2C_UNK D_006034B0;
extern M2C_UNK D_006034B8;
extern M2C_UNK D_006034C0;
extern M2C_UNK D_006034D0;
extern M2C_UNK D_006034E0;
extern M2C_UNK D_006034F0;

void func_0033CE50(s32 arg0, void *arg1, s32 arg2) {
    M2C_UNK sp10;
    f32 sp110;
    f32 sp114;
    s32 var_2;

    func_004C6520(arg2, &D_00603418, m2c_sp, &sp10);
    M2C_FIELD(arg1, s32 *, 0x28) = 0xFFFFFFFF;
    M2C_FIELD(arg1, f32 *, 0x24) = 0.15f;
    M2C_FIELD(arg1, f32 *, 0x20) = 0.3f;
loop_19:
    if (func_004C76FC(&sp10, &D_00603420) != 0) {
        if (func_004C76FC(&sp10, &D_00603470) == 0) {
            func_0033CA60(arg0, arg1, arg2);
        } else if (func_004C76FC(&sp10, &D_00603430) == 0) {
            func_0033C6B8(arg0, &sp110, arg2);
            M2C_FIELD(arg1, f32 *, 0x20) = sp110;
        } else if (func_004C76FC(&sp10, &D_006034B0) == 0) {
            func_0033C6B8(arg0, &sp114, arg2);
            M2C_FIELD(arg1, f32 *, 0x24) = sp114;
        } else if (func_004C76FC(&sp10, &D_006034B8) == 0) {
            func_0033C738(arg0, &sp10, arg2);
            if (func_004C76FC(&sp10, &D_006034C0) == 0) {
                M2C_FIELD(arg1, s32 *, 0x28) = 0;
            } else {
                if (func_004C76FC(&sp10, &D_006034D0) == 0) {
                    var_2 = 1;
                } else if (func_004C76FC(&sp10, &D_006034E0) == 0) {
                    var_2 = 2;
                } else {
                    var_2 = 3;
                    if (func_004C76FC(&sp10, &D_006034F0) != 0) {
                        var_2 = 0xFFFFFFFF;
                    }
                }
                M2C_FIELD(arg1, s32 *, 0x28) = var_2;
            }
        }
        func_004C6520(arg2, &D_00603438, &sp10);
        goto loop_19;
    }
}
