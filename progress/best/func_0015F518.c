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

M2C_UNK func_0019AE58(M2C_UNK, void *, void *, M2C_UNK, void *); /* extern */
M2C_UNK func_0019B9C8(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK ovl_netgui_a_func_0019B8A8(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK func_00330398;

void func_0015F518(void) {
    void *temp_3;
    void *var_8;

    *(s32 *)0xF63B30 = 0;
    var_8 = &func_00330398 + 0x370;
    *(s32 *)0xF63B18 = 0;
    temp_3 = var_8 + 0x18;
    *(s32 *)0xF63B34 = 0;
    M2C_FIELD(&func_00330398, s32 *, 0x368) = 0;
    M2C_FIELD(&func_00330398, s32 *, 0x36C) = 0;
    *(s32 *)0xF63B14 = 0;
    *(s32 *)0xF63B1C = 0;
    *(s32 *)0xF63B20 = 0;
    *(s32 *)0xF63B24 = 0;
    *(s32 *)0xF63B28 = 0;
    *(s32 *)0xF63B2C = 0;
    do {
        M2C_FIELD(var_8, s32 *, 0) = 0;
        M2C_FIELD(var_8, s32 *, 4) = 0;
        var_8 += 0xC;
    } while ((s32) var_8 < (s32) temp_3);
    func_0019AE58(0xF60000, &func_00330398 + 0x368, &func_00330398 + 0x36C, 0xF60000, var_8);
    func_0019B9C8(*(s32 *)0xF63B14, 0, 0xF60000, 0xF60000, 0xF60000);
    ovl_netgui_a_func_0019B8A8(0, 0xF60000, 0xF60000);
}
