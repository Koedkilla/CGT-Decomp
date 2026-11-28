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

s32 func_004BDB00(M2C_UNK, void *, s32);            /* extern */
extern s8 D_0055F920;
extern void *D_0055F988;

void func_001F8748(void *arg0) {
    s32 temp_17;
    s32 temp_6;

    if (M2C_FIELD(arg0, u8 *, 0x11) == D_0055F920) {
        temp_6 = M2C_FIELD(arg0, s32 *, 0x1168);
        temp_17 = M2C_FIELD(D_0055F988, s32 *, 0x14);
        if ((u32) (temp_17 + 0x1388) >= (u32) (M2C_FIELD(arg0, s32 *, 0xD70) + (0x2BF20 - temp_6))) {
            M2C_FIELD(arg0, s32 *, 0x8EC) = 0;
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x8EC) = (s32) (temp_17 + (func_004BDB00(0xFA0, D_0055F988, temp_6) + 0x1F40));
    }
}
