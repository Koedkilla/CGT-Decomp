/* machine draft (m2c), tried by autopilot */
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

M2C_UNK func_0016CE78(void *);                      /* extern */
M2C_UNK func_00190B10(void *);                      /* extern */

void func_0016D6E8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x504) = arg1;
    if (arg1 != 1) {
        if ((arg1 >= 2) && (arg1 < 4)) {
            M2C_FIELD(arg0, s32 *, 0x50C) = 0;
            M2C_FIELD(arg0, s32 *, 0x508) = 0xFF;
            func_00190B10(arg0 + 0x518);
            if (arg1 != 3) {
                M2C_FIELD(arg0, s32 *, 0x510) = 0;
            } else {
                M2C_FIELD(arg0, s32 *, 0x510) = 1;
            }
        } else if (M2C_FIELD(arg0, s32 *, 0x510) != 0) {
            func_0016CE78(arg0);
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x508) = 0;
        M2C_FIELD(arg0, s32 *, 0x50C) = 0xFF;
        func_00190B10(arg0 + 0x518);
        M2C_FIELD(arg0, s32 *, 0x510) = 0;
    }
}
