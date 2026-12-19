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

extern void *D_0055F980;

void func_0035D3E0(void *arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
    case 0:
        M2C_FIELD(arg0, f32 *, 0x464) = (f32) M2C_FIELD(D_0055F980, f32 *, 0x22C);
        return;
    case 1:
        M2C_FIELD(arg0, f32 *, 0x464) = 0.35f;
        return;
    case 2:
        M2C_FIELD(arg0, f32 *, 0x464) = 0.5f;
        return;
    case 3:
        M2C_FIELD(arg0, f32 *, 0x464) = 0.2f;
        return;
    }
}
