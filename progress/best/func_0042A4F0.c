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

M2C_UNK func_00502BC0(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK D_00567CB0;
extern M2C_UNK D_00567FA0;
extern M2C_UNK D_00568288;
extern M2C_UNK D_00568570;
extern M2C_UNK D_00568860;
extern M2C_UNK D_00568B40;

void func_0042A4F0(s32 *arg0, u32 arg1) {
    M2C_UNK *var_4;
    M2C_UNK var_5;

    if (*arg0 != 0) {
        switch (arg1) {
        case 1:
            var_5 = 0x4A;
            var_4 = &D_00567FA0;
            break;
        case 2:
            var_5 = 0x4A;
            var_4 = &D_00568288;
            break;
        case 3:
            var_5 = 0x4B;
            var_4 = &D_00568570;
            break;
        case 4:
            var_5 = 0x49;
            var_4 = &D_00568860;
            break;
        case 5:
            var_5 = 0x49;
            var_4 = &D_00568B40;
            break;
        default:
            var_5 = 0x4B;
            var_4 = &D_00567CB0;
            break;
        }
        func_00502BC0(var_4, var_5);
    }
}
