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

M2C_UNK func_0012ECC8(void *, M2C_UNK);             /* extern */
s32 func_0012F908(void *, M2C_UNK);                 /* extern */
M2C_UNK func_00136100(void *);                      /* extern */
M2C_UNK func_001361D0(void *, M2C_UNK, s32);        /* extern */
s32 func_004BDB58(M2C_UNK, M2C_UNK);                /* extern */

void func_00135DC0(void *arg0) {
    s32 temp_2;
    u8 temp_4;

    temp_4 = M2C_FIELD(arg0, u8 *, 0xE4);
    if (temp_4 != 0x20) {
        temp_2 = temp_4 & 0xC;
        if (M2C_FIELD(arg0, s32 *, 0x1F0) == 2) {
            if ((temp_2 != 0) && (func_0012F908(arg0, 0x42C80000) == 0)) {
                func_001361D0(arg0, 0, func_004BDB58(0x7D0, 0x1388));
            }
        } else if ((temp_2 != 0) && (func_0012F908(arg0, 0x43480000) == 0)) {
            func_0012ECC8(arg0, 0x3F19999A);
        }
        func_00136100(arg0);
    }
}
