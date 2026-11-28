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

M2C_UNK func_001A6658(M2C_UNK);                     /* extern */
M2C_UNK func_001A8090(void *);                      /* extern */
s32 ovl_netgui_a_func_001A94F0(void *);             /* extern */
extern M2C_UNK func_00323168;
extern M2C_UNK func_00324500;
extern M2C_UNK func_003774D8;

s32 func_0011FBE0(s32 arg0) {
    s32 var_2;

    if (arg0 == 0) {
        if (M2C_FIELD(&func_00323168, s32 *, 0x228) > 0) {
            func_001A8090(&func_003774D8 + 0x50);
        }
loop_5:
        if (M2C_FIELD(&func_00323168, s32 *, 0x24C) != 0) {
block_4:
            func_001A6658(0xFA0);
            goto loop_5;
        }
        if (ovl_netgui_a_func_001A94F0(&func_00324500 + 0x50) != 0) {
            goto block_4;
        }
        return 0;
    }
    var_2 = 1;
    if (M2C_FIELD(&func_00323168, s32 *, 0x24C) == 0) {
        var_2 = 1;
        if (ovl_netgui_a_func_001A94F0(&func_00324500 + 0x50) == 0) {
            var_2 = 0;
        }
    }
    return var_2;
}
