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

M2C_UNK func_004C4B68(s32 *, M2C_UNK);              /* extern */
extern s32 *D_0055F518;

void func_002E2830(s32 arg1) {
    if (arg1 != 0) {
        if ((D_0055F518 != NULL) && (*D_0055F518 != 0)) {
            func_004C4B68(D_0055F518, 0);
        }
    } else if ((D_0055F518 != NULL) && (*D_0055F518 == 0)) {
        func_004C4B68(D_0055F518, 1);
    }
}
