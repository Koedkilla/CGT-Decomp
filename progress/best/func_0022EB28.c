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

f32 func_0022EB28(void *arg0) {
    s32 temp_4;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x20);
    temp_4 = M2C_FIELD(temp_3, s32 *, 0);
    switch (temp_4) {                               /* irregular */
    case 2:
        return (f32) M2C_FIELD(M2C_FIELD(temp_3, void **, 0x78), u16 *, 0x24);
    default:
        return 0.0f;
    case 1:
        return (f32) M2C_FIELD(M2C_FIELD(temp_3, void **, 0xA4), u16 *, 0x24);
    }
}
