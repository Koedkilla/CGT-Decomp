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

s32 func_00130998(s32, M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_0013C418(M2C_UNK);                         /* extern */
M2C_UNK func_0013D828(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_0013ED28(s32, s32, s32 *);             /* extern */
extern M2C_UNK D_F5A214;
extern M2C_UNK D_F5A240;
extern M2C_UNK D_F5A244;
extern M2C_UNK func_0037B300;

void func_00145088(s32 *arg2) {
    M2C_UNK *var_17;
    M2C_UNK *var_18;
    s32 *var_6;
    s32 temp_2;

    var_6 = arg2;
    temp_2 = *(s32 *)0xF5A6FC;
    if ((temp_2 >= 0) && (temp_2 < 7)) {
        var_18 = &D_F5A240;
        var_17 = &D_F5A244;
        var_6 = (s32 *)0xF60000;
        *(s32 *)0xF5A210 = func_00130998(func_0013C418(0xDB), &D_F5A214, 3, &D_F5A240, &D_F5A244);
        *(u8 *)0xF5A4A0 = M2C_FIELD(&func_0037B300, u8 *, 0x1D0);
        *(s32 *)0xF5A6F8 = 0;
        *(u8 *)0xF5A248 = M2C_FIELD(&func_0037B300, u8 *, 0x1D0);
    } else {
        var_18 = (M2C_UNK *)0xF60000;
        var_17 = (M2C_UNK *)0xF60000;
    }
    func_0013ED28(M2C_FIELD(var_18, s32 *, -0x5DC0), M2C_FIELD(var_17, s32 *, -0x5DBC), var_6);
    func_0013D828(*(s32 *)0xF5A210, *(s32 *)0xF5A6FC, 8);
}
