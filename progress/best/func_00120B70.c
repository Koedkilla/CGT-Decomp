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

s32 func_001A55F0(s32);                             /* extern */
M2C_UNK func_001A60C0(M2C_UNK);                     /* extern */
M2C_UNK func_001A8090(void *);                      /* extern */
s32 func_001AEBE8();                                /* extern */
M2C_UNK func_001AEC38();                            /* extern */
s32 ovl_netgui_a_func_001A52E0(M2C_UNK, s32);       /* extern */
extern M2C_UNK func_00324EE0;
extern M2C_UNK func_00377638;

s32 func_00120B70(void) {
    s32 *var_17;
    s32 temp_17;
    s32 temp_2;
    s32 temp_4;
    s32 var_18;

    var_18 = 0;
    temp_17 = func_001AEBE8();
    temp_2 = ovl_netgui_a_func_001A52E0(3, *(s32 *)0xF45D9C);
    if (temp_2 == 0) {
        func_001A60C0(3);
    }
    if (temp_17 != 0) {
        func_001AEC38();
    }
    var_17 = &func_00324EE0 + 0x80;
    if (temp_2 < 0) {
        var_18 = 1;
        func_001A8090(&func_00377638 + 0x48);
        var_17 = &func_00324EE0 + 0x80;
    }
    temp_4 = *var_17;
    if (temp_4 != -1) {
        if (func_001A55F0(temp_4) >= 0) {
            *var_17 = -1;
        } else {
            var_18 += 1;
            func_001A8090(&func_00377638 + 0x78);
        }
    }
    return (var_18 == 0) ? 0 : -1;
}
