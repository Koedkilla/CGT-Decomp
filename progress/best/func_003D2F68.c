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

M2C_UNK func_003C4C00();                            /* extern */
M2C_UNK func_003D2FD0(void *, M2C_UNK *);           /* extern */
M2C_UNK func_003D3040(void *, void *);              /* extern */
extern M2C_UNK D_0060A630;
extern M2C_UNK D_0060A648;

void *func_003D2F68(void *arg0, void *arg1) {
    func_003C4C00();
    M2C_FIELD(arg0, M2C_UNK **, 0x50) = &D_0060A630;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &D_0060A648;
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
    func_003D2FD0(arg0, &D_0060A648);
    func_003D3040(arg0, arg1);
    return arg0;
}
