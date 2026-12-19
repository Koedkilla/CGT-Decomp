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

M2C_UNK func_004DDEC8(M2C_UNK *, s32);              /* extern */
extern s32 D_0057BF8C;
extern M2C_UNK D_007F4EC0;

void func_004D6930(s8 arg0) {
    s32 var_5;
    void *temp_2;

    var_5 = D_0057BF8C;
    if (var_5 >= 0x7E) {
        D_0057BF8C = 0;
        M2C_FIELD(&D_007F4EC0, s8 *, 0x7F) = 0;
        func_004DDEC8(&D_007F4EC0, var_5);
        var_5 = D_0057BF8C;
    }
    if (arg0 == 0xA) {
        D_0057BF8C = 0;
        temp_2 = var_5 + &D_007F4EC0;
        M2C_FIELD(temp_2, s8 *, 0) = arg0;
        M2C_FIELD(temp_2, s8 *, 1) = 0;
        func_004DDEC8(&D_007F4EC0, var_5);
        return;
    }
    D_0057BF8C = var_5 + 1;
    *(var_5 + &D_007F4EC0) = arg0;
}
