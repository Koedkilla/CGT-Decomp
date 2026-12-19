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

M2C_UNK func_0038F588();                            /* extern */
M2C_UNK func_0038F7B8();                            /* extern */
s32 func_003929F8(s32, s32);                        /* extern */
s32 func_004BD7E0(M2C_UNK, M2C_UNK);                /* extern */
extern s32 D_0055F9C8;
extern s32 D_00652260;

void func_003903D8(void) {
    func_0038F588();
    func_0038F7B8();
    D_0055F9C8 = func_003929F8(func_004BD7E0(0x48, 0x31), D_00652260);
}
