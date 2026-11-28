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

void *func_003C5D70(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_003D2B88(void *);                      /* extern */
extern M2C_UNK D_005DAD38;
extern M2C_UNK D_005DAD50;

void *func_00541B70(void) {
    void *temp_2;

    temp_2 = func_003C5D70(0x140, 0x10);
    func_003D2B88(temp_2);
    M2C_FIELD(temp_2, M2C_UNK **, 0x50) = &D_005DAD38;
    M2C_FIELD(temp_2, M2C_UNK **, 0x20) = &D_005DAD50;
    M2C_FIELD(temp_2, s64 *, 0x120) = (s64) (M2C_FIELD(temp_2, s64 *, 0x120) & ((0xBFFFFFFF * 4) | 3) & ((0xBFFFFFFF * 8) | 7) & ((0xBFFFFFFF * 0x10) | 0xF) & ((0xBFFFFFFF << 5) | 0x1F));
    M2C_FIELD(temp_2, s32 *, 0xD0) = 0;
    M2C_FIELD(temp_2, s32 *, 0xD4) = 0;
    M2C_FIELD(temp_2, s32 *, 0xF0) = 0;
    M2C_FIELD(temp_2, s32 *, 0xC8) = 0;
    M2C_FIELD(temp_2, s32 *, 0x138) = 0;
    return temp_2;
}
