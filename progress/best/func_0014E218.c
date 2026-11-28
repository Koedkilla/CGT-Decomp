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

void func_0014E218(void *arg0, s32 arg1) {
    u64 temp_3;
    u64 temp_6;

    temp_6 = M2C_FIELD(arg0, u64 *, 0x620);
    if (arg1 != ((temp_6 >> 0xC) & 0xFF & 1)) {
        temp_3 = (temp_6 & ~0x1000) | ((arg1 & 1) << 0xC);
        M2C_FIELD(arg0, u64 *, 0x620) = temp_3;
        if (arg1 == 0) {
            M2C_FIELD(arg0, s32 *, 0x4D0) = 0;
            M2C_FIELD(arg0, u64 *, 0x620) = (u64) (temp_3 & ~1);
        }
    }
}
