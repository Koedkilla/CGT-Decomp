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

M2C_UNK func_0018E6B8(void *, M2C_UNK);             /* extern */
M2C_UNK func_00191620(void *, void *);              /* extern */
M2C_UNK func_00191AB0(void *, void *);              /* extern */

void func_00191880(void *arg0) {
    u32 temp_3;

    temp_3 = M2C_FIELD(arg0, u32 *, 0x224);
    switch (temp_3) {
    case 1:
        func_0018E6B8(arg0, 1);
        return;
    case 2:
        func_0018E6B8(arg0, 2);
        return;
    case 3:
        func_0018E6B8(arg0, 3);
        return;
    case 0:
        func_0018E6B8(arg0, 5);
        return;
    case 4:
        func_00191620(arg0, arg0);
        return;
    case 5:
        func_0018E6B8(arg0, 0xA);
        return;
    default:
        func_00191AB0(arg0, arg0);
        return;
    }
}
