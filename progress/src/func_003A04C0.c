/* machine draft (m2c), tried by autopilot */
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

void func_003A04C0(void *arg0) {
    s32 temp_3;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x320);
    if (temp_3 & 0x01000000) {
        M2C_FIELD(arg0, s32 *, 0x32C) = 0;
        M2C_FIELD(arg0, s32 *, 0x324) = 0;
        M2C_FIELD(arg0, s32 *, 0x328) = 0;
        M2C_FIELD(arg0, s32 *, 0x320) = (s32) (temp_3 & 0xFEFFFFFF);
    }
}
