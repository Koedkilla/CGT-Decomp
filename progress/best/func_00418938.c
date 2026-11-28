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

M2C_UNK func_003F73F0(s32, M2C_UNK, f32, f32);      /* extern */
M2C_UNK func_004184B8(s32, void *);                 /* extern */

void func_00418938(s32 arg0, void *arg1) {
    func_003F73F0(M2C_FIELD(arg1, s32 *, 8), 1, M2C_FIELD(arg1, f32 *, 0x40) * 100.0f, M2C_FIELD(arg1, f32 *, 0x44) * 100.0f);
    func_004184B8(arg0, arg1);
    func_003F73F0(M2C_FIELD(arg1, s32 *, 8), 0, 100.0f, 100.0f);
}
