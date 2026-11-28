/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

extern s32 D_006285D0;

void *func_00158B70(void *arg0) {
    s32 temp_4;
    void *temp_3;

    temp_4 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_4 == -1) {
        return arg0 + 0x14;
    }
    temp_3 = (temp_4 * 0x7C) + D_006285D0;
    if (M2C_FIELD(temp_3, s32 *, 0x24) == 6) {
        return arg0 + 0x11C;
    }
    return temp_3 + 4;
}
