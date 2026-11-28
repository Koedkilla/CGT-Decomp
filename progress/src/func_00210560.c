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

M2C_UNK func_001EAA80(void *, s32, M2C_UNK, M2C_UNK); /* extern */
s32 func_004813B0(s32, M2C_UNK);                    /* extern */

void func_00210560(void *arg0) {
    if (arg0 != NULL) {
        if (func_004813B0(M2C_FIELD(arg0, s32 *, 0x1060), 0x42) == 1) {
            M2C_FIELD(arg0, s32 *, 0x978) = (s32) (M2C_FIELD(arg0, s32 *, 0x978) | 0x20000);
            return;
        }
        func_001EAA80(arg0, M2C_FIELD(arg0, s32 *, 0xDD4), 0, 0);
    }
}
