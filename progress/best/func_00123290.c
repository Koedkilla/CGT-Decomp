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

void *func_00123220();                              /* extern */

void *func_00123290(void *arg0) {
    s32 var_2;
    void *temp_2;
    void *temp_2_2;

    temp_2 = func_00123220();
    M2C_FIELD(temp_2, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x74);
    M2C_FIELD(temp_2, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0x78);
    M2C_FIELD(temp_2, s32 *, 4) = (s32) M2C_FIELD(arg0, u16 *, 0x88);
    M2C_FIELD(temp_2, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0x7C);
    M2C_FIELD(temp_2, s32 *, 0x10) = (s32) M2C_FIELD(arg0, u16 *, 0x8E);
    M2C_FIELD(temp_2, s32 *, 0x14) = (s32) M2C_FIELD(arg0, u16 *, 0x8C);
    temp_2_2 = M2C_FIELD(arg0, void **, 0x94);
    if (temp_2_2 == NULL) {
        var_2 = -1;
    } else {
        var_2 = M2C_FIELD(temp_2_2, s32 *, 4);
    }
    M2C_FIELD(temp_2, s32 *, 0x18) = var_2;
    return temp_2 + 0x1C;
}
