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

s32 func_00130920(s32, M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
s32 func_0013C418(M2C_UNK);                         /* extern */
M2C_UNK func_0013D828(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_0013ED28(s32, M2C_UNK);                /* extern */
extern M2C_UNK D_F5A714;

void func_001470A8(void) {
    M2C_UNK *var_17;
    s32 temp_2;

    temp_2 = *(s32 *)0xF5BA6C;
    if ((temp_2 >= 0) && (temp_2 < 7)) {
        var_17 = &D_F5A714;
        *(s32 *)0xF5A700 = func_00130920(func_0013C418(0x12A), 1, &D_F5A714, 0);
    } else {
        var_17 = (M2C_UNK *)0xF60000;
    }
    func_0013ED28(M2C_FIELD(var_17, s32 *, -0x58EC), 0);
    func_0013D828(*(s32 *)0xF5A700, *(s32 *)0xF5BA6C, 0x13);
}
