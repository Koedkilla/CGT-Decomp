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

M2C_UNK func_0026EFF8(void *);                      /* extern */
void *func_003C5D70(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_003CADF0(void *, M2C_UNK);             /* extern */
extern M2C_UNK D_005D9A60;
extern M2C_UNK D_005D9A78;
extern M2C_UNK D_005D9B48;
extern M2C_UNK D_005D9B60;

void *func_00541138(void) {
    s32 var_3;
    void *temp_2;
    void *var_2;

    temp_2 = func_003C5D70(0x1A4, 4);
    func_003CADF0(temp_2, 0);
    M2C_FIELD(temp_2, M2C_UNK **, 0x34) = &D_005D9B48;
    M2C_FIELD(temp_2, M2C_UNK **, 0x20) = &D_005D9B60;
    func_0026EFF8(temp_2);
    M2C_FIELD(temp_2, M2C_UNK **, 0x34) = &D_005D9A60;
    M2C_FIELD(temp_2, M2C_UNK **, 0x20) = &D_005D9A78;
    var_2 = temp_2 + 0x7C;
    var_3 = 3;
    do {
        M2C_FIELD(var_2, s32 *, 0xC) = 0;
        var_3 -= 1;
        M2C_FIELD(var_2, s32 *, 8) = 0;
        M2C_FIELD(var_2, s32 *, 0x1C) = 0;
        M2C_FIELD(var_2, s32 *, 0x20) = 0;
        var_2 += 0x24;
    } while (var_3 != -1);
    M2C_FIELD(temp_2, s32 *, 0x128) = 0;
    M2C_FIELD(temp_2, s32 *, 0x12C) = 0;
    M2C_FIELD(temp_2, s32 *, 0x130) = 0;
    M2C_FIELD(temp_2, s32 *, 0x134) = 0;
    M2C_FIELD(temp_2, s32 *, 0x70) = 0;
    M2C_FIELD(temp_2, s32 *, 0x74) = 0;
    M2C_FIELD(temp_2, s32 *, 0x78) = 0;
    M2C_FIELD(temp_2, s32 *, 0x6C) = 0;
    return temp_2;
}
