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

M2C_UNK func_0038C5E8(s32, s32, M2C_UNK);           /* extern */
extern s32 D_0055FA24;

void func_001D1208(void *arg0) {
    s32 temp_3;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x50) | 0x80;
    M2C_FIELD(arg0, s32 *, 0x50) = temp_3;
    if (((temp_3 >> 1) & 1) == 1) {
        func_0038C5E8(D_0055FA24, M2C_FIELD(arg0, s32 *, 4), 1);
    }
}
