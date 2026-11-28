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

M2C_UNK func_00345260(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_003452D8(s32);                         /* extern */
M2C_UNK func_004BD898(s32);                         /* extern */
s32 func_00504580();                                /* extern */
extern s32 D_00561654;

s32 func_0036D670(void *arg0) {
    s32 temp_4;
    s32 temp_4_2;

    if (func_00504580() != 0) {
        return 0x80006001;
    }
    func_003452D8(D_00561654);
    func_00345260(D_00561654, 8, 0, 0);
    func_003452D8(D_00561654);
    temp_4 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_4 != 0) {
        func_004BD898(temp_4);
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    temp_4_2 = M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    if (temp_4_2 != 0) {
        func_004BD898(temp_4_2);
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    M2C_FIELD(arg0, s32 *, 8) = 0;
    return 0;
}
