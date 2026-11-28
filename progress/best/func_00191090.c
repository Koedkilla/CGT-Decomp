/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_001913F0();                            /* extern */
M2C_UNK func_00191498(s32, M2C_UNK);                /* extern */
M2C_UNK ovl_netgui_a_func_00191400(s32, s32);       /* extern */
M2C_UNK ovl_netgui_a_func_00191480(s32);            /* extern */
M2C_UNK ovl_netgui_a_func_001914C0(s32, M2C_UNK);   /* extern */
extern M2C_UNK func_00337160;

void func_00191090(s32 arg0, s32 arg1, s64 arg2, s64 arg3, s64 arg4, s64 arg5, s64 arg6, s64 arg7) {
    s64 sp90;
    s64 sp98;
    s64 spA0;
    s64 spA8;
    s64 spB0;
    s64 spB8;
    s32 var_17;
    s32 var_5;
    s64 *var_16;
    s64 *var_19;

    var_17 = arg1;
    var_19 = arg0 + 0x10;
    sp90 = arg2;
    sp98 = arg3;
    spA0 = arg4;
    spA8 = arg5;
    spB0 = arg6;
    spB8 = arg7;
    func_001913F0();
    func_00191498(arg0, 1);
    ovl_netgui_a_func_00191480(arg0);
    ovl_netgui_a_func_001914C0(arg0, 1);
    var_16 = &sp90;
    if (var_17 > 0) {
        do {
            var_5 = *var_16;
            if (var_5 & 0x80) {
                var_5 = (var_5 & 0xFFFFFF7F) + M2C_FIELD(&func_00337160, s32 *, 0x174);
            }
            var_16 += 0x10;
            ovl_netgui_a_func_00191400(arg0, var_5);
            var_17 -= 1;
            *var_19 = M2C_FIELD(var_16, s64 *, -8);
            var_19 += 8;
        } while (var_17 != 0);
    }
}
