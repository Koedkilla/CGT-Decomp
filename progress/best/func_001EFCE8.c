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

M2C_UNK func_001F0068(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
extern s8 D_0055F920;
extern void *D_0055F988;
extern void *D_0055F9CC;
extern u32 D_006233C8;

void func_001EFCE8(void *arg0) {
    s32 sp20;
    s32 temp_7;
    void *temp_3;

    if (!(M2C_FIELD(arg0, s32 *, 0xF00) & 0x01000000) && (M2C_FIELD(arg0, u8 *, 0x11) == D_0055F920) && ((D_006233C8 == 0) || ((u32) (D_006233C8 + 0x4E20) < (u32) M2C_FIELD(D_0055F988, u32 *, 0x14)))) {
        temp_7 = M2C_FIELD(arg0, s32 *, 0x40);
        temp_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
        sp20 = temp_7;
        M2C_FIELD(temp_3, M2C_UNK (**)(void *, s32 *, void *, s32), 0x1DC)(D_0055F9CC + M2C_FIELD(temp_3, s16 *, 0x1D8), &sp20, D_0055F9CC, temp_7);
        func_001F0068(arg0, 0xE85, 0xE85, 1, 1, 0, 0, 0, 0, 0, 7, 0);
        D_006233C8 = M2C_FIELD(D_0055F988, u32 *, 0x14);
    }
}
