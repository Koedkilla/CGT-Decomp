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

M2C_UNK func_00113050(void *, s32, s32, void *);    /* extern */
M2C_UNK func_0022C6C0(void *, M2C_UNK);             /* extern */
M2C_UNK func_0022CC00(void *, M2C_UNK);             /* extern */
void *func_003192A0(s32, s32);                      /* extern */
M2C_UNK func_00396ED0(s32);                         /* extern */
extern s8 D_0055F920;

void func_0019A640(void *arg0) {
    s32 temp_3;
    s32 temp_4;
    s32 temp_5;
    s32 temp_6;
    void *temp_2;

    if (arg0 != NULL) {
        temp_2 = func_003192A0(D_0055F9C0, M2C_FIELD(arg0, s32 *, 4));
        temp_5 = (0xBFFFFFFF << 6) | 0x3F;
        temp_6 = M2C_FIELD(temp_2, s32 *, 0);
        M2C_FIELD(temp_2, s64 *, 0x770) = (s64) (M2C_FIELD(temp_2, s64 *, 0x770) & temp_5 & ((0xBFFFFFFF << 7) | 0x7F));
        if (temp_6 == 1) {
            M2C_FIELD(temp_2, s64 *, 0x1370) = (s64) ((M2C_FIELD(temp_2, s64 *, 0x1370) & ((((0xBFFFFFFF << 0x10) | 0xFFFF) * 2) | 1)) | (0x8000 << 0x20));
        }
        func_00113050(arg0, temp_5, temp_6, temp_2);
        temp_3 = M2C_FIELD(arg0, s32 *, 0x440);
        if ((temp_3 == 4) || (temp_3 == 5)) {
            func_0022C6C0(arg0, 1);
            func_0022CC00(arg0, 0);
        }
        if (M2C_FIELD(arg0, u8 *, 0x11) == D_0055F920) {
            func_0022C6C0(arg0, 1);
        }
        M2C_FIELD(arg0, s32 *, 0x450) = 1;
        if (M2C_FIELD(arg0, u8 *, 0x11) == D_0055F920) {
            temp_4 = M2C_FIELD(arg0, s32 *, 0x48C);
            if (temp_4 != 0xFFFFFFFF) {
                func_00396ED0(temp_4);
            }
        }
    }
}
