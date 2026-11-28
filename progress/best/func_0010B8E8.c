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

extern M2C_UNK func_0037FCF8;

void func_0010B8E8(void *arg0) {
    s32 temp_4;

    M2C_FIELD(arg0, s32 *, 4) = 0;
    temp_4 = M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    if (temp_4 != 0) {
        M2C_FIELD(M2C_FIELD(&func_0037FCF8, void **, 0x120), M2C_UNK (**)(s32), 0x108)(temp_4);
    }
    M2C_FIELD(arg0, s32 *, 0) = 0;
}
