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

M2C_UNK func_001ECA10(void *);                      /* extern */
M2C_UNK func_0022F3D8(M2C_UNK, M2C_UNK, s64);       /* extern */

void func_001F8968(void *arg0) {
    s64 temp_7;

    temp_7 = 0x8000 << 0x22;
    M2C_FIELD(arg0, s64 *, 0x1370) = (s64) ((M2C_FIELD(arg0, s64 *, 0x1370) & ((((((0xFFFE << 0x10) | 0xFFFF) << 0x10) | 0xFFFF) << 0x10) | 0xFFFF)) | temp_7);
    func_0022F3D8(1, 0, temp_7);
    func_001ECA10(arg0);
}
