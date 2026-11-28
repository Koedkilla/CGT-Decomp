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

M2C_UNK func_0029D7E0(void *, s32, void (*)(void *), void *); /* extern */
M2C_UNK func_002A0890(M2C_UNK, M2C_UNK *, s32, s32); /* extern */
M2C_UNK func_002A8FF8(M2C_UNK *, void *, M2C_UNK);  /* extern */
M2C_UNK func_002ACF60(M2C_UNK *, void *, M2C_UNK, u8, M2C_UNK, s8 *, M2C_UNK, M2C_UNK *, s32, void *, s32); /* extern */
s32 func_002AE5B0(void *, M2C_UNK);                 /* extern */
M2C_UNK func_002C7B88(M2C_UNK *);                   /* extern */
M2C_UNK func_002C7BC8(M2C_UNK *, void *, s32);      /* extern */
M2C_UNK func_002C7CB8(M2C_UNK *, M2C_UNK *);        /* extern */
extern M2C_UNK D_005FC318;
extern M2C_UNK D_005FC360;
extern M2C_UNK (*D_005FC38C)(void *);
extern M2C_UNK D_005FD040;

void func_002AC280(void *arg0) {
    M2C_UNK sp20;
    M2C_UNK sp80;
    s8 sp90;
    s32 temp_2;
    void *temp_16;
    void *temp_17;

    func_002A0890(7, &D_005FD040, arg0 + 0x14, M2C_FIELD(arg0, s32 *, 0x194));
    temp_2 = M2C_FIELD(arg0, s32 *, 0x194) - 1;
    M2C_FIELD(arg0, s32 *, 0x194) = temp_2;
    if (temp_2 < 0) {
        D_005FC38C(arg0);
        func_002A8FF8(&D_005FC318, arg0, 2);
        return;
    }
    temp_16 = arg0 + 0x4128;
    func_002C7B88(&sp20);
    temp_17 = arg0 + 0x4028;
    func_002C7BC8(&sp20, arg0 + 0x4458, 1);
    func_002C7BC8(&sp20, temp_16, func_002AE5B0(temp_16, 0xFF));
    func_002C7BC8(&sp20, arg0 + 0x4459, M2C_FIELD(arg0, s32 *, 0x4558));
    func_002C7CB8(&sp80, &sp20);
    sp90 = 0x10;
    func_002ACF60(&D_005FC360, arg0, 2, M2C_FIELD(arg0, u8 *, 0x4458), 1, &sp90, 0x10, &sp80, func_002AE5B0(temp_17, 0xFF), temp_17, 0);
    func_0029D7E0(arg0 + 0x250, M2C_FIELD(arg0, s32 *, 0x4020), func_002AC280, arg0);
}
