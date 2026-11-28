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

s32 func_0038EA18();                                /* extern */
M2C_UNK func_0038EA38(s32, M2C_UNK);                /* extern */
M2C_UNK func_004BD8B8(s32);                         /* extern */
extern s32 D_0055F9E0;

void func_003906B8(s32 arg0) {
    s32 temp_16;
    s32 temp_18;
    s32 var_16;

    temp_18 = arg0 == D_0055F9E0;
    if (func_0038EA18() != 0) {
        if (arg0 != 0) {
            temp_16 = (M2C_FIELD(arg0, s32 *, -0x10) * 0x14) + arg0;
            var_16 = temp_16 - 0x14;
            if (arg0 != temp_16) {
                do {
                    func_0038EA38(var_16, 0);
                    var_16 -= 0x14;
                } while (arg0 != var_16);
            }
            func_004BD8B8(arg0 - 0x10);
        }
    } else if (arg0 != 0) {
        func_0038EA38(arg0, 3);
    }
    if (temp_18 != 0) {
        D_0055F9E0 = 0;
    }
}
