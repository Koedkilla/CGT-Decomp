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

extern void *D_0055F988;
extern void *D_0055F9CC;

void func_00363F38(void *arg0) {
    s32 temp_5;
    void *temp_2;

    if ((M2C_FIELD(arg0, s32 *, 0x7E0) == 1) && ((u32) M2C_FIELD(arg0, u32 *, 0x7E4) < (u32) M2C_FIELD(D_0055F988, u32 *, 0x14))) {
        temp_5 = M2C_FIELD(arg0, s32 *, 0x7E8);
        if (temp_5 != 0) {
            M2C_FIELD(arg0, s32 *, 0x7E0) = 0;
            temp_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
            M2C_FIELD(temp_2, M2C_UNK (**)(void *, s32, u16, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK), 0xEC)(D_0055F9CC + M2C_FIELD(temp_2, s16 *, 0xE8), temp_5, M2C_FIELD(arg0, u16 *, 0x7EC), 0, 0, -1, 0, 0x447A0000, 0x3F800000);
        }
    }
}
