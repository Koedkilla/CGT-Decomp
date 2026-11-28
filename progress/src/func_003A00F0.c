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

M2C_UNK func_003A5230(void *);                      /* extern */
M2C_UNK func_003A5298(void *);                      /* extern */
s32 func_003BACF8(s32);                             /* extern */
M2C_UNK func_003BAD40(s32);                         /* extern */

void func_003A00F0(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_4;
    s32 temp_4_2;

    if (arg2 != 0) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0x2E8);
        if (temp_4 != 0) {
            func_003BAD40(temp_4);
            M2C_FIELD(arg0, s32 *, 0x2E8) = 0;
        } else {
            func_003A5230(arg0);
        }
        M2C_FIELD(arg0, s32 *, 0x320) = (s32) (M2C_FIELD(arg0, s32 *, 0x320) | 0x30000);
        M2C_FIELD(arg0, s32 *, 0x2E8) = func_003BACF8(arg1);
        return;
    }
    temp_4_2 = M2C_FIELD(arg0, s32 *, 0x2E8);
    if (temp_4_2 != 0) {
        func_003BAD40(temp_4_2);
        func_003A5298(arg0);
        M2C_FIELD(arg0, s32 *, 0x2E8) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x320) = (s32) (M2C_FIELD(arg0, s32 *, 0x320) & 0xFFFCFFFF);
}
