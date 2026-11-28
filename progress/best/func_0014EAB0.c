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

M2C_UNK func_001422F0(void *);                      /* extern */

void *func_0014EAB0(void *arg0) {
    u16 temp_2;
    void *temp_16;

    temp_2 = M2C_FIELD(arg0, u16 *, 0x10);
    if (temp_2 != 2) {
        temp_16 = M2C_FIELD(arg0, s32 *, 4) + (temp_2 * 0x650);
        func_001422F0(temp_16);
        M2C_FIELD(temp_16, s32 *, 0x42C) = (s32) (M2C_FIELD(arg0, u16 *, 0x10) * 4);
        M2C_FIELD(temp_16, s32 *, 0x424) = (s32) M2C_FIELD(arg0, u16 *, 0x10);
        M2C_FIELD(temp_16, s32 *, 0x428) = (s32) M2C_FIELD(arg0, u16 *, 0x10);
        M2C_FIELD(arg0, u16 *, 0x10) = (u16) (M2C_FIELD(arg0, u16 *, 0x10) + 1);
        return temp_16;
    }
    return NULL;
}
