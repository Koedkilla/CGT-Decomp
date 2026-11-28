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

M2C_UNK func_003E6148(void *, M2C_UNK);             /* extern */
M2C_UNK func_003E6330(void *);                      /* extern */
M2C_UNK func_003E7A60(void *);                      /* extern */
M2C_UNK func_003E8D48(M2C_UNK);                     /* extern */
M2C_UNK func_003E9500(void *);                      /* extern */
s32 func_003EAE00(s32);                             /* extern */
s32 func_004BD7E0(M2C_UNK, M2C_UNK);                /* extern */

s32 func_003E60C8(void *arg0) {
    func_003E8D48(0);
    M2C_FIELD(arg0, s32 *, 0x14) = func_003EAE00(func_004BD7E0(0xE00, 0x51));
    func_003E6330(arg0);
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    func_003E6148(arg0, 0);
    func_003E9500(arg0);
    M2C_FIELD(arg0, s32 *, 0x30) = 1;
    func_003E7A60(arg0);
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    return 1;
}
