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

M2C_UNK func_002649B0(s32);                         /* extern */
M2C_UNK func_0026EA20(s32);                         /* extern */
M2C_UNK func_003BD638(void *, M2C_UNK);             /* extern */
M2C_UNK func_003BD640(void *, M2C_UNK);             /* extern */

void func_00269108(void *arg0) {
    s32 temp_17;
    s32 temp_18;
    s32 temp_19;
    s32 temp_20;

    temp_17 = arg0 + 0x7C;
    temp_18 = arg0 + 0xA0;
    temp_19 = arg0 + 0xC4;
    func_002649B0(temp_17);
    temp_20 = arg0 + 0xE8;
    func_002649B0(temp_18);
    func_002649B0(temp_19);
    func_002649B0(temp_20);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x10C), s32 *, 0x9C) = temp_17;
    if (temp_17 != 0) {
        func_0026EA20(temp_17);
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x10C), s32 *, 0xA0) = temp_18;
    if (temp_18 != 0) {
        func_0026EA20(temp_18);
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x10C), s32 *, 0xA4) = temp_19;
    if (temp_19 != 0) {
        func_0026EA20(temp_19);
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x10C), s32 *, 0xA8) = temp_20;
    if (temp_20 != 0) {
        func_0026EA20(temp_20);
    }
    func_003BD640(M2C_FIELD(arg0, void **, 0x10C), 0);
    func_003BD638(M2C_FIELD(arg0, void **, 0x10C), 0);
}
