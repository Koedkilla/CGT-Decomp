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

void func_002429D8(void *arg0, u16 arg1) {
    u16 temp_2_2;
    u16 temp_6;
    u32 temp_hi;
    void *temp_2;

    if ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0) ^ 8) == 0) {
        temp_2 = M2C_FIELD(arg0, void **, 0x68);
        if (temp_2 != NULL) {
            M2C_FIELD(temp_2, u16 *, 0x11E4) = arg1;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x54) = (s32) arg1;
    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
        temp_6 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u16 *, 0xB0);
        if (temp_6 != 0) {
            temp_hi = arg1 % temp_6;
            temp_2_2 = temp_6 - temp_hi;
            if (temp_hi != 0) {
                M2C_FIELD(arg0, s32 *, 0x78) = (s32) ((temp_6 < temp_2_2) ? temp_6 : temp_2_2);
            } else {
                M2C_FIELD(arg0, s32 *, 0x78) = 0;
            }
        }
        M2C_FIELD(arg0, s16 *, 0x88) = 0;
    }
}
