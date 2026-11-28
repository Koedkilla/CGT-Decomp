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

M2C_UNK func_00312128(s32, s32, s32, M2C_UNK);      /* extern */
void *func_00314400(s32, s32);                      /* extern */
extern void *D_0055F980;

void func_0019AC10(s32 arg0, s32 arg1) {
    if ((M2C_FIELD(func_00314400(M2C_FIELD(D_0055F980, s32 *, 0x200), arg0), s32 *, 0x1F0) & 3) == 1) {
        func_00312128(M2C_FIELD(D_0055F980, s32 *, 0x200), arg0, arg1, 0);
    }
}
