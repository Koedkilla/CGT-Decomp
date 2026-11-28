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

s32 func_0010AD48(s8);                              /* extern */
s32 func_0010AD68(s8);                              /* extern */
extern s8 D_0055F920;

u32 func_001F9520(void *arg0) {
    u32 temp_3;
    u32 var_2;

    if (M2C_FIELD(arg0, u8 *, 0x11) == D_0055F920) {
        temp_3 = M2C_FIELD(arg0, u32 *, 0xDA8) + func_0010AD68(D_0055F920);
        return (temp_3 <= 9U) ? temp_3 : 9U;
    }
    var_2 = 0;
    if (func_0010AD48(D_0055F920) == 0) {
        var_2 = M2C_FIELD(arg0, u32 *, 0xDA8);
    }
    return var_2;
}
