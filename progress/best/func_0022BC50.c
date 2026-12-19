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

s32 func_0010AAA0();                                /* extern */
extern void *D_00552068;
extern s8 D_0055F920;
extern M2C_UNK D_00636278;

void func_0022BC50(void *arg0) {
    u8 temp_4;

    if ((func_0010AAA0() != 1) && ((temp_4 = M2C_FIELD(arg0, u8 *, 0x11), (temp_4 == D_0055F920)) || (*(D_0055F920 + (temp_4 * 3) + &D_00636278) == 0))) {
        M2C_FIELD(arg0, s32 *, 0x248) = (s32) (M2C_FIELD(arg0, s32 *, 0x248) | 0x800000);
    } else {
        M2C_FIELD(arg0, s32 *, 0x248) = (s32) (M2C_FIELD(arg0, s32 *, 0x248) & 0xFF7FFFFF);
    }
    if (D_00552068 != NULL) {
        if (M2C_FIELD(arg0, u8 *, 0x11) != D_0055F920) {
            if (M2C_FIELD(D_00552068, s32 *, 0xC) != 1) {
                goto block_15;
            }
            goto block_14;
        }
        if (M2C_FIELD(D_00552068, s32 *, 0x10) != 1) {
block_15:
            M2C_FIELD(arg0, s32 *, 0x248) = (s32) (M2C_FIELD(arg0, s32 *, 0x248) & 0xFEFFFFFF);
        } else {
block_14:
            M2C_FIELD(arg0, s32 *, 0x248) = (s32) (M2C_FIELD(arg0, s32 *, 0x248) | 0x01000000);
        }
    }
}
