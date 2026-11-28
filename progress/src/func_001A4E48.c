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

void *func_003192A0(s32, s32);                      /* extern */
extern s8 D_0055F920;
extern f32 D_005F1FC8;

f32 func_001A4E48(s32 arg0) {
    void *temp_2;

    temp_2 = func_003192A0(D_0055F9C0, arg0);
    if ((temp_2 != NULL) && (D_0055F920 != M2C_FIELD(temp_2, u8 *, 0x11))) {
        if (M2C_FIELD(temp_2, s32 *, 0) == 1) {
            return M2C_FIELD(temp_2, f32 *, 0x240);
        }
        goto block_5;
    }
block_5:
    return D_005F1FC8;
}
