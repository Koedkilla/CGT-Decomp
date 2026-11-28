/* machine draft (m2c), tried by autopilot */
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

M2C_UNK func_001259B8(M2C_UNK *, s32, M2C_UNK, M2C_UNK, s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_00125AA8(M2C_UNK *);                   /* extern */
M2C_UNK func_0016CF60(s32, void *);                 /* extern */
extern M2C_UNK func_0032F178;
extern M2C_UNK ovl_netgui_a_func_001592B0;
extern M2C_UNK ovl_netgui_a_func_001592F0;

void func_00159308(s32 arg0, s32 arg1) {
    M2C_UNK sp10;
    M2C_UNK *spBC;
    M2C_UNK *spC0;

    *(s32 *)0xF60ED4 = arg0;
    func_0016CF60(*(s32 *)0xF60EC8, &func_0032F178 + 0x200);
    func_001259B8(&sp10, *(s32 *)0xF60EC8, 0, 0, arg1, 0xA, 0, 0, 0, 0);
    spBC = &ovl_netgui_a_func_001592B0;
    spC0 = &ovl_netgui_a_func_001592F0;
    func_00125AA8(&sp10);
}
