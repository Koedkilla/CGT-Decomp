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

M2C_UNK func_004123C0(s32, u8, s32);                /* extern */
M2C_UNK func_00412690(s32, u8, s32, s32, M2C_UNK);  /* extern */
extern void *D_00563E48;

void func_003BD390(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00412690(M2C_FIELD(D_00563E48, s32 *, 0x28), M2C_FIELD(arg0, u8 *, 0x4BC), arg1, arg2, 0);
    func_004123C0(M2C_FIELD(D_00563E48, s32 *, 0x28), M2C_FIELD(arg0, u8 *, 0x4BC), arg3);
}
