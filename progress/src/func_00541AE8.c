/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

M2C_UNK func_003C3D08(void *);                      /* extern */
void *func_003C5D70(M2C_UNK, M2C_UNK);              /* extern */
extern M2C_UNK D_005DAE58;
extern M2C_UNK D_005DAE70;

void *func_00541AE8(void) {
    void *temp_2;

    temp_2 = func_003C5D70(0xD0, 4);
    func_003C3D08(temp_2);
    M2C_FIELD(temp_2, M2C_UNK **, 0x50) = &D_005DAE58;
    M2C_FIELD(temp_2, M2C_UNK **, 0x20) = &D_005DAE70;
    M2C_FIELD(temp_2, s32 *, 0x90) = 0;
    M2C_FIELD(temp_2, s32 *, 0x60) = 0;
    M2C_FIELD(temp_2, s32 *, 0x64) = 0;
    M2C_FIELD(temp_2, s32 *, 0x68) = 0;
    M2C_FIELD(temp_2, s32 *, 0x6C) = 0;
    M2C_FIELD(temp_2, s32 *, 0x70) = 0;
    M2C_FIELD(temp_2, s32 *, 0x74) = 0;
    M2C_FIELD(temp_2, s32 *, 0x5C) = 0;
    M2C_FIELD(temp_2, s32 *, 0x78) = 0;
    M2C_FIELD(temp_2, s32 *, 0x7C) = 0;
    M2C_FIELD(temp_2, s32 *, 0x80) = 0;
    M2C_FIELD(temp_2, s32 *, 0x58) = 0;
    M2C_FIELD(temp_2, s32 *, 0x8C) = 0;
    return temp_2;
}
