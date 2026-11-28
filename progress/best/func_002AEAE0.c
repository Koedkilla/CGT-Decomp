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

void *func_002AEAE0(s32 arg0, s16 arg1, void *arg2) {
    void *temp_3;

    temp_3 = arg2 + 0x18;
    M2C_FIELD(temp_3, s8 *, 0xA) = (s8) (0x80 >> (arg1 & 7));
    M2C_FIELD(temp_3, s32 *, 0xC) = (s32) (arg1 >> 3);
    M2C_FIELD(temp_3, s16 *, 8) = arg1;
    M2C_FIELD(temp_3, void **, 0x10) = arg2;
    M2C_FIELD(arg2, s16 *, 8) = -1;
    M2C_FIELD(arg2, s32 *, 0xC) = arg0;
    M2C_FIELD(arg2, void **, 4) = temp_3;
    M2C_FIELD(temp_3, s8 *, 0xB) = 4;
    M2C_FIELD(arg2, s8 *, 0xB) = 4;
    return temp_3;
}
