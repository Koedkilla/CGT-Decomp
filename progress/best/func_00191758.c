/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

M2C_UNK func_00152998(u8);                          /* extern */
M2C_UNK func_0018FA50(void *);                      /* extern */
M2C_UNK ovl_netgui_a_func_00152618(M2C_UNK);        /* extern */
extern s32 D_0062BB4C;

void func_00191758(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x224) == 5) {
        ovl_netgui_a_func_00152618(0);
        D_0062BB4C = 1;
    }
    func_0018FA50(arg0);
    func_00152998(M2C_FIELD(arg0, u8 *, 0x480));
}
