/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

s32 func_004BD7E0(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_004BD898(s32);                         /* extern */
s32 func_004C4968(s32);                             /* extern */
extern s32 D_0055F518;

void func_002E21C8(void) {
    func_004BD898(D_0055F518);
    D_0055F518 = func_004C4968(func_004BD7E0(0xE8, 0x6E));
}
