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

void func_00412928(void *arg0, s32 arg1, void *arg2) {
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, s32 *, 8) + ((arg1 & 0xFF) * 0x150) + 0x50;
    M2C_FIELD(arg2, f32 *, 0) = (f32) M2C_FIELD(temp_2, f32 *, 4);
    M2C_FIELD(arg2, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 8);
    M2C_FIELD(arg2, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 0xC);
    M2C_FIELD(arg2, f32 *, 0xC) = (f32) M2C_FIELD(temp_2, f32 *, 0x10);
}
