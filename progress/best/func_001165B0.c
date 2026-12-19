/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

extern M2C_UNK func_00376AD8;

void *func_001165B0(void *arg0, s32 *arg1) {
    if (arg1 != NULL) {
        *arg1 = (s32) *(M2C_FIELD(arg0, u8 *, 0x11) + &func_00376AD8);
    }
    return ((u8) M2C_FIELD(arg0, u8 *, 0x11) >= 2U) ? (arg0 + 0x30) : NULL;
}
