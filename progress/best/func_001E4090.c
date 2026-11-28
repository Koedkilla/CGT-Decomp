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
s32 func_004BDB00(M2C_UNK);                         /* extern */
extern void *D_00551AC8;
extern s8 D_0055F920;
extern void *D_0055F988;
extern u32 D_00623404;
extern M2C_UNK D_00636278;

void func_001E4090(void *arg0) {
    s32 sp20;
    s32 sp24;
    s32 temp_16;
    u32 temp_6;

    if ((*(D_0055F920 + (M2C_FIELD(arg0, u8 *, 0x11) * 3) + &D_00636278) != 0) && (M2C_FIELD(arg0, s32 *, 0x970) == 0) && (M2C_FIELD(arg0, s32 *, 0x720) == 0) && (M2C_FIELD(arg0, s32 *, 0x440) == 0)) {
        temp_6 = M2C_FIELD(arg0, u32 *, 0x29C);
        if ((temp_6 < 3U) && ((u32) M2C_FIELD(D_0055F988, u32 *, 0x14) >= (u32) D_00623404) && !(M2C_FIELD(arg0, f32 *, 0x240) > 2000.0f)) {
            if (temp_6 != 1) {
                sp20 = M2C_FIELD(arg0, s32 *, 4);
                sp24 = 1;
                if (D_00551AC8 != NULL) {
                    M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, s32 *, u32), 0xC)(0x40, &sp20, temp_6);
                }
                if (sp24 == 1) {
                    func_001F0068(arg0, 0x76, 0x76, 1, 1, 0, 0, 0, 0, 0, 7, 0);
                }
            } else {
                func_001F0068(arg0, 0x870, 0x870, 1, 1, 0, 0, 0, 0, 0, 7, 0);
            }
            temp_16 = M2C_FIELD(D_0055F988, s32 *, 0x14);
            D_00623404 = temp_16 + 0x1770 + func_004BDB00(0x1770);
        }
    }
}
