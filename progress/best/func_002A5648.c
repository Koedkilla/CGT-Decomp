/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

extern void *D_0055CEC0;
extern s32 D_0055CF00;

void func_002A5648(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = (void *) D_0055CEC0;
    if (D_0055CEC0 != NULL) {
        M2C_FIELD(D_0055CEC0, void **, 4) = arg0;
    }
    D_0055CEC0 = arg0;
    M2C_FIELD(arg0, void ***, 4) = &D_0055CEC0;
    D_0055CF00 += 1;
}
