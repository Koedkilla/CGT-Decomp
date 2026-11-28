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

M2C_UNK func_00285F60(void *);                      /* extern */
void *func_003C1C00(s32, M2C_UNK);                  /* extern */

void func_00284F50(void *arg0) {
    s32 temp_17;
    void *temp_3;

    temp_17 = arg0 + 0x24;
    M2C_FIELD(arg0, void **, 0xB0) = func_003C1C00(temp_17, 0x40402357);
    M2C_FIELD(arg0, void **, 0xC0) = func_003C1C00(temp_17, 0x0732D15C);
    M2C_FIELD(arg0, void **, 0xB4) = func_003C1C00(temp_17, 0x4B56D3CA);
    M2C_FIELD(arg0, void **, 0xB8) = func_003C1C00(temp_17, 0x5494C641);
    M2C_FIELD(arg0, void **, 0xBC) = func_003C1C00(temp_17, 0x40B3B7CF);
    M2C_FIELD(arg0, void **, 0x94) = func_003C1C00(temp_17, 0xE434A0F6);
    M2C_FIELD(arg0, void **, 0x9C) = func_003C1C00(temp_17, 0xE8E9149C);
    M2C_FIELD(arg0, void **, 0x98) = func_003C1C00(temp_17, 0xD2393E0F);
    M2C_FIELD(arg0, void **, 0xA0) = func_003C1C00(temp_17, 0x43C316E0);
    M2C_FIELD(arg0, void **, 0xA4) = func_003C1C00(temp_17, 0x7C8B6331);
    temp_3 = M2C_FIELD(arg0, void **, 0xA0);
    M2C_FIELD(arg0, void **, 0xC4) = func_003C1C00(temp_17, 0xEC28E249);
    M2C_FIELD(temp_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3, s32 *, 0x1C) | 0x400);
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    func_00285F60(arg0);
}
