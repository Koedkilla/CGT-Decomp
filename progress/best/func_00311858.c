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

M2C_UNK func_003FF1C0(s32);                         /* extern */
M2C_UNK func_005499D0(s32, M2C_UNK, M2C_UNK);       /* extern */

void *func_00311858(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_17;

    temp_17 = arg0 + 0x30;
    func_003FF1C0(temp_17);
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 8;
    M2C_FIELD(arg0, s32 *, 0x58) = 3;
    M2C_FIELD(arg0, f32 *, 0x6C) = 80.0f;
    M2C_FIELD(arg0, f32 *, 0x68) = 40.0f;
    M2C_FIELD(arg0, f32 *, 0x60) = 250.0f;
    M2C_FIELD(arg0, f32 *, 0x64) = 100.0f;
    func_005499D0(temp_17, 1, 1);
    func_005499D0(temp_17, 1, 4);
    func_005499D0(temp_17, 1, 8);
    M2C_FIELD(arg0, s32 *, 0x10) = arg2;
    M2C_FIELD(arg0, f32 *, 0x1C) = 0.5f;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s16 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    return arg0;
}
