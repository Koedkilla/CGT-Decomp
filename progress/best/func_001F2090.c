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
extern s8 D_0055F920;
extern void *D_0055F988;
extern void *D_0055F9CC;
extern s32 D_006233E0;

void func_001F2090(void *arg0) {
    s32 sp20;
    s32 temp_7;
    s32 var_2;
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg0, void **, 0x10AC);
    var_2 = 0;
    if (temp_3 != NULL) {
        var_2 = ((u64) M2C_FIELD(temp_3, u64 *, 0x78) >> 3) & 1;
    }
    if ((var_2 == 0) && (M2C_FIELD(arg0, s32 *, 0x10CC) == 0) && (((s64) ((s64) M2C_FIELD(arg0, u16 *, 0x776) << 0x20) >> 0x20) & 1)) {
        if ((M2C_FIELD(arg0, u8 *, 0x11) == D_0055F920) && ((D_006233E0 == 0) || ((u32) (M2C_FIELD(D_0055F988, s32 *, 0x14) - D_006233E0) >= 0x5DDU))) {
            temp_7 = M2C_FIELD(arg0, s32 *, 0x40);
            temp_3_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
            sp20 = temp_7;
            if (M2C_FIELD(temp_3_2, s32 (**)(void *, s32 *, void *, s32), 0x1F4)(D_0055F9CC + M2C_FIELD(temp_3_2, s16 *, 0x1F0), &sp20, D_0055F9CC, temp_7) == 0) {
                func_001F0068(arg0, 0xE1E, 0x915, 0, 1, 0, 0, 0, 0, 1, 0xF, 0);
                D_006233E0 = M2C_FIELD(D_0055F988, s32 *, 0x14);
            }
        }
        M2C_FIELD(arg0, s64 *, 0x770) = (s64) (M2C_FIELD(arg0, s64 *, 0x770) & ((((((0xFFFE << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) << 0x10) | 0xFFFF));
    }
}
