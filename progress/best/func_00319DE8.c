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

M2C_UNK func_00310680(s32, s32, s32, s32, M2C_UNK, s32, s32, s32); /* extern */
extern s32 D_0055FA10;

void func_00319DE8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_00310680(D_0055FA10, M2C_FIELD(arg0, s32 *, 0x2C), arg1, arg2, !(M2C_FIELD(arg0, s32 *, 8) & 0x2000) ? 0x3FFFFFFF : 0x4FFFFFFF, arg3, arg4, arg5);
}
