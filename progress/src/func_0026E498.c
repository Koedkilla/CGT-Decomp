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

s32 func_00347AE8(s32);                             /* extern */
s32 func_003F6A60(s32, s32, s32, s32);              /* extern */
M2C_UNK func_003F6DF8(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_004BD7E0(M2C_UNK, M2C_UNK);                /* extern */
extern s32 D_0055F930;
extern s32 D_0055F97C;
extern s32 D_0056167C;

void func_0026E498(void *arg0, s32 arg1) {
    s32 temp_17;
    s32 temp_2;

    if ((M2C_FIELD(arg0, s32 *, 0x50) != 0) || (temp_17 = func_004BD7E0(0x70, 0x4B), temp_2 = func_003F6A60(temp_17, D_0055F930, D_0055F97C, func_00347AE8(D_0056167C)), M2C_FIELD(arg0, s32 *, 0x50) = temp_2, (temp_2 != 0))) {
        func_003F6DF8(M2C_FIELD(arg0, s32 *, 0x50), arg1, 0, 0, 0, 0);
    }
}
