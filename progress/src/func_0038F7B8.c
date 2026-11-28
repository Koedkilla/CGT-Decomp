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

M2C_UNK func_0038F4B0(s32);                         /* extern */
M2C_UNK func_0038FB38(s32);                         /* extern */
s32 func_00390CD8(s32, s32);                        /* extern */
M2C_UNK func_00391008(s32, M2C_UNK);                /* extern */
M2C_UNK func_003916D8(s32);                         /* extern */
M2C_UNK func_00391810(s32);                         /* extern */
s32 func_004BD7E0(M2C_UNK, M2C_UNK);                /* extern */
extern s32 D_0055F9E0;
extern s32 D_0055F9E4;
extern s32 D_00652260;

void func_0038F7B8(void) {
    if (D_0055F9E4 != 0) {
        func_00391008(D_0055F9E4, 3);
        D_0055F9E4 = 0;
    }
    D_0055F9E4 = func_00390CD8(func_004BD7E0(0x600, 0x31), D_00652260);
    func_0038FB38(D_0055F9E0);
    func_0038F4B0(D_0055F9E0);
    func_003916D8(D_0055F9E4);
    func_00391810(D_0055F9E4);
}
