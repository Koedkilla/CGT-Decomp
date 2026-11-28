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

M2C_UNK func_004B42E0(void *, M2C_UNK);             /* extern */
M2C_UNK func_004B4458(void *, M2C_UNK);             /* extern */
M2C_UNK func_004B4608(void *, M2C_UNK);             /* extern */
M2C_UNK func_004BD898(void *);                      /* extern */
extern M2C_UNK D_005E13D0;

void func_004B4A18(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x180) = &D_005E13D0;
    func_004B4608(arg0 + 0x15C, 2);
    func_004B4458(arg0 + 0xB0, 2);
    func_004B42E0(arg0 + 0x70, 2);
    if (arg1 & 1) {
        func_004BD898(arg0);
    }
}
