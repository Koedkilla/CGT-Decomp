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

s32 func_0036DFF8(s32, M2C_UNK, M2C_UNK);           /* extern */
M2C_UNK func_0036E068(s32, s32);                    /* extern */
M2C_UNK func_00373588(void *, s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_003737B0(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_004C7E28(s32, s32, M2C_UNK);           /* extern */

s32 func_00373948(void *arg0, s32 arg1) {
    s32 temp_2;

    temp_2 = func_0036DFF8(M2C_FIELD(arg0, s32 *, 0x20A8) + 0x238, 0xA, 0);
    func_004C7E28(temp_2 + 8, arg1, 0x20);
    func_003737B0(arg0, 8, 8);
    func_00373588(arg0, temp_2, 0x28, 1, 0xFFFF);
    func_0036E068(M2C_FIELD(arg0, s32 *, 0x20A8) + 0x238, temp_2);
    func_003737B0(arg0, 8, 8);
    return 0;
}
