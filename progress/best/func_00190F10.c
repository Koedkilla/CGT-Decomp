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

M2C_UNK func_00190F80();             /* extern */
M2C_UNK func_001913F0();                            /* extern */
M2C_UNK func_00191498();             /* extern */
M2C_UNK ovl_netgui_a_func_00191400(); /* extern */
M2C_UNK ovl_netgui_a_func_00191480();         /* extern */
M2C_UNK ovl_netgui_a_func_001914C0();    /* extern */
extern M2C_UNK func_00337160;

void func_00190F10(void *arg0, s32 arg1, s64 arg2, s64 arg3, s64 arg4, s64 arg5, s64 arg6, s64 arg7) {
    s64 sp70;
    s64 sp78;
    s64 sp80;
    s64 sp88;
    s64 sp90;
    s64 sp98;
    s32 temp_5;
    s32 var_4;
    s64 *temp_6;
    void *temp_16;

    sp70 = arg2;
    sp78 = arg3;
    sp80 = arg4;
    sp88 = arg5;
    sp90 = arg6;
    sp98 = arg7;
    func_001913F0();
    func_00191498(arg0, 0);
    ovl_netgui_a_func_00191480(arg0);
    ovl_netgui_a_func_00191400(arg0, 0xE);
    ovl_netgui_a_func_001914C0(arg0, arg1);
    temp_16 = arg0 + 0x10;
    if (arg1 > 0) {
        var_4 = sp70;
        if (var_4 & 0x80) {
            var_4 = (var_4 & 0xFFFFFF7F) + M2C_FIELD(&func_00337160, s32 *, 0x174);
        }
        M2C_FIELD(temp_16, s32 *, 8) = var_4;
        temp_6 = &sp70 + 0x10;
        temp_5 = arg1 - 1;
        M2C_FIELD(temp_16, s32 *, 0xC) = 0;
        M2C_FIELD(arg0, s64 *, 0x10) = (s64) M2C_FIELD(temp_6, s64 *, -8);
        if (temp_5 == 0) {

        } else {
            func_00190F80(var_4, temp_5, temp_6);
        }
    }
}
