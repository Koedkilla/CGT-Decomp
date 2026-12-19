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

extern void *D_0055F98C;

void func_0032FDB0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 temp_6;
    u8 temp_7;
    u8 temp_8;

    temp_6 = arg2 & 0xFF;
    temp_7 = arg3 & 0xFF;
    temp_8 = arg4 & 0xFF;
    if (M2C_FIELD(arg0, s32 *, 0x44) != 0) {
        if ((M2C_FIELD(arg0, s32 *, 0x48) == 0) && (M2C_FIELD(arg0, u8 *, 0x54) == temp_6) && (M2C_FIELD(arg0, u8 *, 0x55) == temp_7)) {
            if (M2C_FIELD(arg0, u8 *, 0x56) != temp_8) {
                goto block_5;
            }
        } else {
            goto block_6;
        }
    } else {
block_5:
block_6:
        M2C_FIELD(arg0, s32 *, 0x4C) = (s32) M2C_FIELD(D_0055F98C, s32 *, 0x14);
    }
    M2C_FIELD(arg0, u8 *, 0x56) = temp_8;
    M2C_FIELD(arg0, s32 *, 0x44) = 1;
    M2C_FIELD(arg0, s32 *, 0x50) = arg1;
    M2C_FIELD(arg0, u8 *, 0x54) = temp_6;
    M2C_FIELD(arg0, u8 *, 0x55) = temp_7;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
}
