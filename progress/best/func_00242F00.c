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

void func_00242F00(void *arg0, s32 arg1) {
    s32 var_8;
    u16 temp_2;
    u16 temp_2_2;
    u16 temp_7;
    void *temp_3;
    void *temp_4;

    var_8 = 0;
    temp_4 = M2C_FIELD(arg0, void **, 0x20);
    if (M2C_FIELD(temp_4, s32 *, 0) == 5) {
        var_8 = M2C_FIELD(temp_4, s32 *, 0xEC) == 9;
    }
    temp_7 = (var_8 != 0) ? 1U : M2C_FIELD(temp_4, u16 *, 0xB0);
    temp_2 = M2C_FIELD(arg0, u16 *, 0x88) + arg1;
    M2C_FIELD(arg0, u16 *, 0x88) = temp_2;
    if ((u32) (temp_2 & 0xFFFF) >= temp_7) {
        do {
            if ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0) == 8) == 1) {
                temp_3 = M2C_FIELD(arg0, void **, 0x68);
                if (temp_3 != NULL) {
                    M2C_FIELD(temp_3, u16 *, 0x11E4) = (u16) (M2C_FIELD(temp_3, u16 *, 0x11E4) + temp_7);
                }
            }
            temp_2_2 = M2C_FIELD(arg0, u16 *, 0x88) - temp_7;
            M2C_FIELD(arg0, s32 *, 0x54) = (s32) (M2C_FIELD(arg0, s32 *, 0x54) + temp_7);
            M2C_FIELD(arg0, u16 *, 0x88) = temp_2_2;
        } while ((u32) (temp_2_2 & 0xFFFF) >= temp_7);
    }
}
