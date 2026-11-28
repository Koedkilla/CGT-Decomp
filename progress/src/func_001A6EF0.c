/* identical to func_004D69E0 (matched), with its names changed by decompdecomp */
/* identical to func_001A6EF0 (matched), with its names changed by decompdecomp */
/* exact score-10 diff correction */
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

M2C_UNK ovl_netgui_a_func_001A6E08();

void func_001A6EF0(s32 arg0) {
    if (arg0 == 0xA) {
        ovl_netgui_a_func_001A6E08(0xD);
        ovl_netgui_a_func_001A6E08(0xA);
        return;
    }
    ovl_netgui_a_func_001A6E08();
}
