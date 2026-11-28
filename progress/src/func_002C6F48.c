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

M2C_UNK func_004D50F0(s32);                         /* extern */
M2C_UNK func_004D5130(s32);                         /* extern */
M2C_UNK func_004D52F0(s32);                         /* extern */
extern s32 D_0055E768;
extern s32 D_006361C0;

void func_002C6F48(void) {
    func_004D5130(D_006361C0);
    func_004D50F0(D_006361C0);
    if (D_0055E768 >= 0) {
        func_004D52F0(D_0055E768);
    }
    D_0055E768 = -1;
}
