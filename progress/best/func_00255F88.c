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

s32 func_00282FC0(M2C_UNK, s32);                    /* extern */
extern void *D_0055F988;

void func_00255F88(void *arg0) {
    u32 temp_2;
    u32 temp_5;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_5_2;
    void *temp_5_3;

    if ((func_00282FC0(0x2E, M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), s32 *, 0xC8)) == 0) && (func_00282FC0(0x2F, M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), s32 *, 0xC8)) == 0)) {
        M2C_FIELD(arg0, u32 *, 0x68) = 0U;
        return;
    }
    temp_5 = M2C_FIELD(arg0, u32 *, 0x68);
    temp_2 = M2C_FIELD(D_0055F988, u32 *, 0x14);
    if (temp_2 >= (u32) (temp_5 + 0x15E)) {
        if (temp_5 == 0) {
            M2C_FIELD(arg0, u32 *, 0x68) = temp_2;
        }
        if (func_00282FC0(0x2E, M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), s32 *, 0xC8)) != 1) {
            if (func_00282FC0(0x2F, M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), s32 *, 0xC8)) == 1) {
                temp_5_2 = M2C_FIELD(arg0, void **, 0x58);
                temp_2_2 = M2C_FIELD(temp_5_2, void **, 0x20);
                M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, void *), 0x4C)(temp_5_2 + M2C_FIELD(temp_2_2, s16 *, 0x48), temp_5_2);
            }
        } else {
            temp_5_3 = M2C_FIELD(arg0, void **, 0x58);
            temp_2_3 = M2C_FIELD(temp_5_3, void **, 0x20);
            M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, void *), 0x54)(temp_5_3 + M2C_FIELD(temp_2_3, s16 *, 0x50), temp_5_3);
        }
    }
}
