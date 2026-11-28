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

M2C_UNK func_001110A0(s32);                         /* extern */
M2C_UNK func_001111F0();                            /* extern */
M2C_UNK func_001A8090(void *, s32);                 /* extern */
extern M2C_UNK func_00376418;

void ovl_netgui_a_func_001124E8(s32 arg0) {
    if (arg0 == -1) {
        func_001111F0();
    } else {
        func_001110A0(arg0);
    }
    func_001A8090(&func_00376418 + 0x158, arg0);
}
