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

void *func_003C1C00(s32, M2C_UNK);                  /* extern */

void func_0027D838(void *arg0) {
    s32 temp_17;

    temp_17 = arg0 + 0x24;
    M2C_FIELD(arg0, void **, 0x68) = func_003C1C00(temp_17, 0x991ACA91);
    M2C_FIELD(arg0, void **, 0x6C) = func_003C1C00(temp_17, 0xEEBD7FEC);
    M2C_FIELD(arg0, void **, 0x64) = func_003C1C00(temp_17, 0x31CB5943);
    M2C_FIELD(arg0, void **, 0x70) = func_003C1C00(temp_17, 0xA334D558);
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) (320.0f - (M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), f32 *, 0x2C) * 0.5f));
}
