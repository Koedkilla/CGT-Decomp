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

M2C_UNK func_002EC950(s32, M2C_UNK, void *, void *, s32); /* extern */
M2C_UNK func_003330D8(void *, M2C_UNK);             /* extern */
extern void *D_0055F988;
extern void *D_0055F998;

void func_001F3638(void *arg0) {
    s16 temp_3;
    s32 temp_8;
    s64 temp_5;
    void *temp_16;
    void *temp_6;

    temp_3 = M2C_FIELD(arg0, s16 *, 0x1082);
    if (temp_3 != -1) {
        temp_16 = M2C_FIELD(D_0055F998, s32 *, 4) + (temp_3 * 0xF0);
        if (temp_16 != NULL) {
            func_003330D8(temp_16, 0xFA0);
            temp_5 = M2C_FIELD(temp_16, s64 *, 0xC8);
            temp_8 = M2C_FIELD(temp_16, s32 *, 0x1C);
            M2C_FIELD(temp_16, s32 *, 0xC0) = (s32) (M2C_FIELD(D_0055F988, s32 *, 0x14) - 0x7D0);
            M2C_FIELD(temp_16, s64 *, 0xC8) = (s64) ((temp_5 & ((((0xF000 << 0x20) | 0xFFFF) << 0x10) | 0xFFFF)) | ((((temp_5 >> 0x20) & 0x0FFFFFFF) | 0x80000) << 0x20));
            if (temp_8 != 0) {
                temp_6 = temp_16 + 0x50;
                func_002EC950(temp_8, 0, temp_6, temp_6, temp_8);
                M2C_FIELD(temp_16, s32 *, 0x1C) = 0;
            }
        }
        M2C_FIELD(arg0, s16 *, 0x1082) = -1;
    }
}
