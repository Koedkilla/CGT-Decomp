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

void *func_003C5D70(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_003CADF0(void *, M2C_UNK);             /* extern */
extern M2C_UNK D_005DA780;
extern M2C_UNK D_005DA798;

void *func_00540FD8(void) {
    void *temp_2;

    temp_2 = func_003C5D70(0xD4, 4);
    func_003CADF0(temp_2, 0);
    M2C_FIELD(temp_2, M2C_UNK **, 0x34) = &D_005DA780;
    M2C_FIELD(temp_2, M2C_UNK **, 0x20) = &D_005DA798;
    M2C_FIELD(temp_2, s32 *, 0x70) = 0;
    M2C_FIELD(temp_2, s32 *, 0x90) = 0;
    M2C_FIELD(temp_2, s32 *, 0x94) = 0;
    M2C_FIELD(temp_2, s32 *, 0xB0) = 0;
    M2C_FIELD(temp_2, s32 *, 0xB4) = 0;
    M2C_FIELD(temp_2, s32 *, 0x98) = 0;
    M2C_FIELD(temp_2, s32 *, 0x9C) = 0;
    M2C_FIELD(temp_2, s32 *, 0xB8) = 0;
    M2C_FIELD(temp_2, s32 *, 0xBC) = 0;
    M2C_FIELD(temp_2, s32 *, 0x74) = 0;
    M2C_FIELD(temp_2, s32 *, 0x78) = 0;
    M2C_FIELD(temp_2, s32 *, 0x7C) = 0;
    M2C_FIELD(temp_2, s32 *, 0xA0) = 0;
    M2C_FIELD(temp_2, s32 *, 0xA4) = 0;
    M2C_FIELD(temp_2, s32 *, 0x80) = 0;
    M2C_FIELD(temp_2, s32 *, 0x84) = 0;
    M2C_FIELD(temp_2, s32 *, 0x88) = 0;
    M2C_FIELD(temp_2, s32 *, 0x8C) = 0;
    M2C_FIELD(temp_2, s32 *, 0xD0) = 0;
    M2C_FIELD(temp_2, s32 *, 0xA8) = 0;
    M2C_FIELD(temp_2, s32 *, 0xC0) = 0;
    M2C_FIELD(temp_2, s32 *, 0xC4) = 0;
    return temp_2;
}
