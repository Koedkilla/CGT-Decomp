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

M2C_UNK func_00316FD0(s32, void *);                 /* extern */
M2C_UNK func_003170A0(s32, void *);                 /* extern */
extern void *D_0055F988;

void func_00318450(void *arg0, s32 arg1) {
    if (!(M2C_FIELD(arg0, s32 *, 8) & 1)) {
        if (arg1 != 0) {
            func_003170A0(D_0055F9C0, arg0);
            M2C_FIELD(arg0, s32 *, 0x38) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
        }
    } else if (arg1 == 0) {
        func_00316FD0(D_0055F9C0, arg0);
    }
}
