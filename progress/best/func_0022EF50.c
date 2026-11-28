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

M2C_UNK func_0022C4F0(u32, u8, u32);                /* extern */
extern s8 D_0055F920;
extern M2C_UNK D_00636278;

void func_0022EF50(void *arg0, s32 arg1, u8 arg2) {
    s32 var_7;
    u8 var_6;

    var_6 = arg2;
    var_7 = arg1;
    if (M2C_FIELD(arg0, s32 *, 0) == 1) {
        var_6 = M2C_FIELD(arg0, u8 *, 0x11);
        if ((var_6 != D_0055F920) && (*(var_6 + &D_00636278) != 0) && (M2C_FIELD(arg0, s32 *, 0x970) != 0)) {
            var_7 = (var_7 > 2) ? arg1 : 3;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x2A0) = var_7;
    if ((u32) M2C_FIELD(arg0, u32 *, 0x29C) < (u32) var_7) {
        func_0022C4F0((u32) var_7, var_6, (u32) var_7);
    }
}
