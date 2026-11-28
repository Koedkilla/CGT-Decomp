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

M2C_UNK func_003A4F10();                            /* extern */
M2C_UNK func_003BAD40(s32);                         /* extern */

void func_003A01A0(void *arg0, s32 arg1) {
    s32 temp_3;
    s32 temp_4;

    if (arg1 != 0) {
        if (!(M2C_FIELD(arg0, s32 *, 0x320) & 0x10000)) {
            func_003A4F10();
            M2C_FIELD(arg0, s32 *, 0x334) = 0;
            M2C_FIELD(arg0, s32 *, 0x338) = 0;
            M2C_FIELD(arg0, s32 *, 0x320) = (s32) (M2C_FIELD(arg0, s32 *, 0x320) | 0x10000);
            M2C_FIELD(arg0, s32 *, 0x330) = 0;
        }
    } else {
        temp_3 = M2C_FIELD(arg0, s32 *, 0x320);
        if (temp_3 & 0x10000) {
            M2C_FIELD(arg0, s32 *, 0x320) = (s32) (temp_3 & 0xFFFEFFFF);
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x320) & 0x20000) {
        M2C_FIELD(arg0, s32 *, 0x320) = (s32) (M2C_FIELD(arg0, s32 *, 0x320) & 0xFFFDFFFF);
    }
    temp_4 = M2C_FIELD(arg0, s32 *, 0x2E8);
    if (temp_4 != 0) {
        func_003BAD40(temp_4);
        M2C_FIELD(arg0, s32 *, 0x2E8) = 0;
    }
}
