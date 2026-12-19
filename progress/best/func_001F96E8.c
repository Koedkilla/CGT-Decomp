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

extern void *D_0055F988;

void func_001F96E8(void *arg0) {
    u32 temp_6;
    void *temp_7;

    temp_7 = M2C_FIELD(arg0, void **, 0xA24);
    if ((temp_7 != NULL) && ((temp_6 = M2C_FIELD(arg0, u32 *, 0xA2C), (((u32) (M2C_FIELD(D_0055F988, s32 *, 0x14) - temp_6) < 0x5DDU) == 0)) || (temp_6 < (u32) M2C_FIELD(temp_7, u32 *, 0x18)))) {
        M2C_FIELD(arg0, u32 *, 0xA2C) = 0U;
        M2C_FIELD(arg0, void **, 0xA24) = NULL;
    }
}
