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

s32 func_00347AE8(s32);                             /* extern */
s32 func_00403D28(s32, M2C_UNK *, M2C_UNK);         /* extern */
extern s32 D_0056167C;
extern M2C_UNK D_005EC268;
extern M2C_UNK D_005EC278;

void *func_00133870(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 4) = func_00403D28(func_00347AE8(D_0056167C), &D_005EC268, 1);
    M2C_FIELD(arg0, s32 *, 8) = func_00403D28(func_00347AE8(D_0056167C), &D_005EC278, 1);
    return arg0;
}
