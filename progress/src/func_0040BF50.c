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

s32 func_004BD2E0(s32, s32, M2C_UNK, M2C_UNK *);    /* extern */
s32 func_004BD7E0(M2C_UNK, M2C_UNK);                /* extern */
s32 func_004C4258(s32, s32, M2C_UNK);               /* extern */
extern s32 D_0057A6E4;
extern M2C_UNK D_0060C0C0;

s32 func_0040BF50(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = func_004BD2E0(func_004BD7E0(0x64, 0x4B), D_0057A6E4, 0x1C00, &D_0060C0C0);
    M2C_FIELD(arg0, s32 *, 0xC) = func_004BD2E0(func_004BD7E0(0x64, 0x4B), D_0057A6E4, 0x800, NULL);
    M2C_FIELD(arg0, s32 *, 0x10) = func_004BD2E0(func_004BD7E0(0x64, 0x4B), D_0057A6E4, 0x8000, NULL);
    M2C_FIELD(arg0, s32 *, 0x58) = func_004C4258(func_004BD7E0(0x24, 0x4B), D_0057A6E4, 0x10000);
    return 1;
}
