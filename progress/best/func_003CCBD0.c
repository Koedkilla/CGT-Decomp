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

M2C_UNK func_003C1940(void *, M2C_UNK);             /* extern */
M2C_UNK func_003C5900(void *, M2C_UNK);             /* extern */
M2C_UNK func_003C7C10(void *, s32);                 /* extern */
extern M2C_UNK D_0060A2F0;
extern M2C_UNK D_0060A308;

void func_003CCBD0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x34) = &D_0060A2F0;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &D_0060A308;
    func_003C5900(arg0 + 0x58, 2);
    func_003C5900(arg0 + 0x50, 2);
    func_003C1940(arg0 + 0x24, 0);
    func_003C7C10(arg0, arg1);
}
