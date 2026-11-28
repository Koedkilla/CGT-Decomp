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

M2C_UNK func_0010AC78(M2C_UNK);                     /* extern */
s32 func_003C1AB0(void *, M2C_UNK, M2C_UNK);        /* extern */
M2C_UNK func_003D7658(s32, M2C_UNK);                /* extern */

void func_00247198(void *arg0) {
    s32 temp_3;
    u8 temp_4;

    if (M2C_FIELD(arg0, u8 *, 0x74) == 1) {
        func_0010AC78(1);
    } else {
        func_0010AC78(0);
    }
    temp_4 = M2C_FIELD(arg0, u8 *, 0x74);
    temp_3 = func_003C1AB0(arg0 + 0x40, 0x8643E38C, 0);
    switch (temp_4) {                               /* irregular */
    case 0:
        func_003D7658(temp_3, 0x01285E83);
        return;
    case 1:
        func_003D7658(temp_3, 0x12845);
        break;
    }
}
