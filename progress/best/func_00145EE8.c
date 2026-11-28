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

M2C_UNK func_001350C8(M2C_UNK, M2C_UNK, M2C_UNK, s32, M2C_UNK *, s32); /* extern */
s32 func_0013C418(M2C_UNK);                         /* extern */
M2C_UNK func_001A5600(s32);                         /* extern */
M2C_UNK ovl_netgui_a_func_001A5620(s32);            /* extern */
extern M2C_UNK func_00145E68;
extern M2C_UNK func_00325060;
extern M2C_UNK func_0032D308;

void func_00145EE8(s32 arg0) {
    s32 var_16;
    void *temp_2;

    temp_2 = &func_0032D308 + 0x30;
    var_16 = 5;
    do {
        var_16 -= 1;
        func_001A5600(M2C_FIELD(temp_2, s32 *, 0x54C));
        ovl_netgui_a_func_001A5620(M2C_FIELD(temp_2, s32 *, 0x548));
    } while (var_16 != 0);
    if (arg0 < 3) {
        if (arg0 >= 0) {
            func_001350C8(1, 0x1F4, 0xFA, func_0013C418(0x73), &func_00145E68, M2C_FIELD(&func_00325060, s32 *, 0x24));
        }
    }
}
