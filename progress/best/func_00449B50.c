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

void func_00449B50(void *arg0, void *arg1, s32 arg2, M2C_UNK *arg3, void *arg4) {
    void *temp_5;

    if (arg2 >= 5) {
        temp_5 = arg1 + 1;
        *arg3 = M2C_UNALIGNED32(M2C_FIELD(arg1, M2C_UNK *, 1));
        if (M2C_FIELD(arg1, u8 *, 0) & 0x10) {
            if ((arg2 - 5) >= 2) {
                M2C_FIELD(arg4, s8 *, 0) = (s8) M2C_FIELD(temp_5, s8 *, 4);
                M2C_FIELD(arg4, s8 *, 1) = (s8) M2C_FIELD((temp_5 + 4), s8 *, 1);
            }
        } else {
            M2C_FIELD(arg4, s8 *, 0) = (u16) M2C_FIELD(arg0, u16 *, 0x4A0);
        }
    }
}
