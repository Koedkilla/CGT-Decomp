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

void func_00242D70(void *arg0) {
    s32 temp_3;
    void *temp_6;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x98);
    temp_6 = M2C_FIELD(arg0, void **, 0x20);
    M2C_FIELD(arg0, s32 *, 0x98) = (s32) M2C_FIELD(arg0, s32 *, 0x34);
    M2C_FIELD(arg0, s32 *, 0x34) = temp_3;
    if (M2C_FIELD(temp_6, s32 *, 0xEC) != 0xE) {
        M2C_FIELD(arg0, void **, 0x20) = (void *) M2C_FIELD(temp_6, void **, 0x5C8);
        return;
    }
    M2C_FIELD(arg0, void **, 0x20) = (void *) M2C_FIELD(temp_6, void **, 0x5F0);
}
