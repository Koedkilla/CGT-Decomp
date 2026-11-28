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

void func_0046E130(void *arg0, s32 arg1, void *arg2) {
    s32 temp_7;
    void *temp_3;

    M2C_FIELD(arg2, s32 *, 0xC) = 0;
    M2C_FIELD(arg2, s32 *, 4) = -1;
    M2C_FIELD(arg2, s32 *, 8) = 0;
    M2C_FIELD(arg2, s32 *, 0) = 0;
    temp_7 = M2C_FIELD(arg0, s32 *, 0x44);
    if ((temp_7 != 0) && (arg1 < M2C_FIELD(arg0, s32 *, 0x40))) {
        temp_3 = temp_7 + (arg1 * 0x10);
        M2C_FIELD(arg2, s32 *, 0xC) = (s32) M2C_FIELD(temp_3, s32 *, 0xC);
        M2C_FIELD(arg2, s32 *, 4) = (s32) M2C_FIELD(temp_3, s32 *, 4);
        M2C_FIELD(arg2, s32 *, 0) = (s32) M2C_FIELD(temp_3, s32 *, 0);
        M2C_FIELD(arg2, s32 *, 8) = (s32) M2C_FIELD(temp_3, s32 *, 8);
    }
}
