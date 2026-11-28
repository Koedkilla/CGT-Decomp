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

M2C_UNK func_004C8FB0(s32);                         /* extern */

void func_005057C8(void *arg3, s32 arg4) {
    s32 temp_3;

    temp_3 = M2C_FIELD(arg3, s32 *, 0x28);
    if (temp_3 == 3) {
        func_004C8FB0(arg4 + 0x17C);
    } else if (temp_3 == 4) {
        func_004C8FB0(arg4 + 8);
    }
}
