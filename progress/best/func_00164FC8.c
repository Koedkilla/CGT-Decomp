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

M2C_UNK func_00389740(s32);                         /* extern */
M2C_UNK func_0038A408(s32);                         /* extern */
s32 func_004BD7E0(M2C_UNK, M2C_UNK);                /* extern */
extern s8 D_0055F920;

void func_00164FC8(void *arg0) {
    s32 temp_2;
    s32 var_2;
    s32 var_2_2;

    var_2 = 0;
    if (M2C_FIELD(arg0, u8 *, 0x11) == D_0055F920) {
        temp_2 = func_004BD7E0(0x150, 0x33);
        func_00389740(temp_2);
        var_2_2 = 2;
        do {
            var_2_2 -= 1;
        } while (var_2_2 != -1);
        func_0038A408(temp_2);
        var_2 = temp_2;
    }
    M2C_FIELD(arg0, s32 *, 0x864) = var_2;
}
