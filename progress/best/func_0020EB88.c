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

M2C_UNK func_00481AA0(s32, M2C_UNK, M2C_UNK);       /* extern */

void func_0020EB88(void *arg0) {
    s32 temp_16;

    if (((s32) M2C_FIELD(arg0, s32 *, 0x978) >> 4) & 1) {
        temp_16 = M2C_FIELD(arg0, s32 *, 0x1060);
        func_00481AA0(temp_16, 0x5C, 0x3D4CCCCD);
        func_00481AA0(temp_16, 0x5B, 0x3D4CCCCD);
        func_00481AA0(temp_16, 0x57, 0x3D4CCCCD);
        func_00481AA0(temp_16, 0x56, 0x3D4CCCCD);
        func_00481AA0(temp_16, 0x58, 0x3D4CCCCD);
        func_00481AA0(temp_16, 0x59, 0x3D4CCCCD);
        func_00481AA0(temp_16, 0x5A, 0x3D4CCCCD);
        func_00481AA0(temp_16, 0x5D, 0x3D4CCCCD);
        func_00481AA0(temp_16, 0x5E, 0x3D4CCCCD);
        func_00481AA0(temp_16, 0x85, 0x3D4CCCCD);
        func_00481AA0(temp_16, 0x84, 0x3D4CCCCD);
        func_00481AA0(temp_16, 0x80, 0x3D4CCCCD);
        func_00481AA0(temp_16, 0x7F, 0x3D4CCCCD);
        func_00481AA0(temp_16, 0x80, 0x3D4CCCCD);
        func_00481AA0(temp_16, 0x81, 0x3D4CCCCD);
        func_00481AA0(temp_16, 0x82, 0x3D4CCCCD);
        func_00481AA0(temp_16, 0x83, 0x3D4CCCCD);
        func_00481AA0(temp_16, 0x86, 0x3D4CCCCD);
        func_00481AA0(temp_16, 0x87, 0x3D4CCCCD);
        M2C_FIELD(arg0, s32 *, 0x978) = (s32) (M2C_FIELD(arg0, s32 *, 0x978) & 0xFFFF9982);
    }
}
