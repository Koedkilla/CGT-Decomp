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

M2C_UNK func_004D52F0(s16);                         /* extern */
M2C_UNK func_004D5300(s32);                         /* extern */
M2C_UNK func_004D5320(s32);                         /* extern */
extern s32 D_0055E758;

s32 func_002C6B50(void *arg0, s32 arg1) {
    u16 temp_2;

    func_004D5320(D_0055E758);
    M2C_FIELD(arg0, s32 *, 0xC) = arg1;
    temp_2 = M2C_FIELD(arg0, u16 *, 0x46) - 1;
    M2C_FIELD(arg0, u16 *, 0xA) = (u16) (M2C_FIELD(arg0, u16 *, 0xA) - 1);
    M2C_FIELD(arg0, u16 *, 0x46) = temp_2;
    if ((temp_2 << 0x10) == 0) {
        func_004D52F0(M2C_FIELD(arg0, s16 *, 0x44));
    }
    func_004D5300(D_0055E758);
    return (arg1 == 0) ? 0 : -1;
}
