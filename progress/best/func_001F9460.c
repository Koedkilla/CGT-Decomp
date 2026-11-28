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

s32 func_001FAE48(void *);                          /* extern */
M2C_UNK func_004BD998(M2C_UNK);                     /* extern */
f32 func_004BDA78(u32, M2C_UNK, M2C_UNK);           /* extern */
extern void *D_0055F988;

void func_001F9460(void *arg0) {
    s32 temp_16;
    u32 temp_16_2;
    u32 temp_4;

    temp_16 = M2C_FIELD(arg0, s32 *, 0x440);
    if (temp_16 != 2) {
        M2C_FIELD(arg0, f32 *, 0x8E0) = 0.0f;
    } else if (func_001FAE48(arg0) == temp_16) {
        temp_4 = M2C_FIELD(D_0055F988, u32 *, 0x14);
        if ((u32) M2C_FIELD(arg0, u32 *, 0x8E4) < temp_4) {
            M2C_FIELD(arg0, f32 *, 0x8E0) = func_004BDA78(temp_4, 0xC2340000, 0x42340000);
            temp_16_2 = M2C_FIELD(D_0055F988, u32 *, 0x14);
            func_004BD998(0x40A00000);
            M2C_FIELD(arg0, u32 *, 0x8E4) = (u32) (temp_16_2 + 0x447A07D0);
        }
    }
}
