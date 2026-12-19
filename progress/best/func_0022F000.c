/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

M2C_UNK func_001F0068(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
extern void *D_0055F988;

void func_0022F000(void *arg0) {
    u32 temp_6;
    u32 temp_6_2;

    temp_6 = M2C_FIELD(arg0, u32 *, 0x29C);
    temp_6_2 = temp_6 - 1;
    if ((temp_6 < (u32) M2C_FIELD(arg0, u32 *, 0x2A0)) && (M2C_FIELD(arg0, u32 *, 0x29C) = temp_6_2, M2C_FIELD(arg0, s32 *, 0x2CC) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14), (temp_6_2 == 2))) {
        if (M2C_FIELD(arg0, s32 *, 0) == 1) {
            func_001F0068(arg0, 0xEF7, 0xEF7, 1, 1, 1, 0, 0, 0, 0, 7, 0);
        }
    }
}
