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

M2C_UNK func_002803C8(void *, M2C_UNK);             /* extern */
M2C_UNK func_003D2B88();                            /* extern */
extern M2C_UNK D_005DE3F0;
extern M2C_UNK D_005DE408;

void *func_00280368(void *arg0) {
    func_003D2B88();
    M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x50) = &D_005DE3F0;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &D_005DE408;
    M2C_FIELD(arg0, s32 *, 0xD8) = 1;
    func_002803C8(arg0, 1);
    return arg0;
}
