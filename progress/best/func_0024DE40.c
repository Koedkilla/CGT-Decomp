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

void func_0024DE40(void *arg0) {
    s32 temp_17;
    void *temp_3;

    temp_17 = arg0 + 0x24;
    M2C_FIELD(arg0, void **, 0x84) = func_003C1C00(temp_17, 0x2D77F66D);
    M2C_FIELD(arg0, void **, 0x88) = func_003C1C00(temp_17, 0x96189EB3);
    M2C_FIELD(arg0, void **, 0x6C) = func_003C1C00(temp_17, 0x3D00C380);
    M2C_FIELD(arg0, void **, 0x74) = func_003C1C00(temp_17, 0x2273E6B4);
    M2C_FIELD(arg0, void **, 0x78) = func_003C1C00(temp_17, 0x2708EC92);
    M2C_FIELD(arg0, void **, 0x7C) = func_003C1C00(temp_17, 0x885EA0BD);
    M2C_FIELD(arg0, void **, 0x70) = func_003C1C00(temp_17, 0x33968A38);
    M2C_FIELD(arg0, void **, 0x68) = func_003C1C00(temp_17, 0x38131E05);
    M2C_FIELD(arg0, void **, 0x80) = func_003C1C00(temp_17, 0x2C91FC4A);
    M2C_FIELD(arg0, void **, 0x8C) = func_003C1C00(temp_17, 0x6150455A);
    M2C_FIELD(arg0, void **, 0x90) = func_003C1C00(temp_17, 0x1D40D49D);
    M2C_FIELD(arg0, void **, 0x94) = func_003C1C00(temp_17, 0x40A934A1);
    temp_3 = M2C_FIELD(arg0, void **, 0x68);
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(temp_3, s32 *, 0x3C) = (s32) (M2C_FIELD(temp_3, s32 *, 0x3C) | 0x200);
}
