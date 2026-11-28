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
s32 func_00403D28(s32, s32, M2C_UNK);               /* extern */

void func_00306D48(void *arg0, s32 arg1) {
    if ((func_00347AE8(M2C_FIELD(arg0, s32 *, 0)) != 0) && (arg1 != 0)) {
        M2C_FIELD(arg0, s32 *, 0x48) = func_00403D28(func_00347AE8(M2C_FIELD(arg0, s32 *, 0)), arg1, 1);
    }
}
