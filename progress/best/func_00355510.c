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

M2C_UNK func_003555B0(void *);                      /* extern */
M2C_UNK func_004C71CC(void *, s32, s32, M2C_UNK);   /* extern */

void func_00355510(void *arg0, s32 arg2) {
    s32 temp_16;
    s32 temp_17;
    s32 temp_4;
    s32 temp_7;

    temp_17 = arg2 * 2;
    temp_4 = M2C_FIELD(arg0, s32 *, 0);
    temp_7 = M2C_FIELD(arg0, s32 *, 0x34) + 1;
    M2C_FIELD(arg0, s32 *, 0x34) = temp_7;
    temp_16 = ((s32) (M2C_FIELD(arg0, s32 *, 0x2C) + (temp_4 - (temp_7 - M2C_FIELD(arg0, s32 *, 0x38)))) % temp_4) * 0x8C;
    func_004C71CC(temp_16 + arg0 + 0x6C, temp_17, temp_7, 0x8C);
    M2C_FIELD((arg0 + (temp_17 + temp_16)), s16 *, 0x6C) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x38) == 0) {
        func_003555B0(arg0);
    }
}
