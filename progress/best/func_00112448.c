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

M2C_UNK func_00108A38(s32);                         /* extern */
M2C_UNK func_001A8090(void *, s32);                 /* extern */
extern M2C_UNK D_F90B80;
extern M2C_UNK func_00376418;

void func_00112448(void) {
    if (M2C_FIELD(&D_F90B80, s32 *, 0x5C50) != -1) {
        func_00108A38(M2C_FIELD(&D_F90B80, s32 *, 0x5C50));
        M2C_FIELD(&D_F90B80, s32 *, 0x5C50) = -1;
    } else {
        func_00108A38(5);
    }
    func_001A8090(&func_00376418 + 0x120, M2C_FIELD(&D_F90B80, s32 *, 0x5C50));
}
