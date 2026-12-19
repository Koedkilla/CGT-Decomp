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

M2C_UNK func_0019C8DC(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_F413A0;
extern M2C_UNK func_001DD8C0;
extern M2C_UNK func_0037FF10;

s32 func_00110E08(void *arg0) {
    if (arg0 != NULL) {
        M2C_FIELD(&func_0037FF10, void **, 0x9C) = arg0;
        func_0019C8DC(&D_F413A0, 0, 0x88);
        return M2C_FIELD(M2C_FIELD(&func_0037FF10, void **, 0x9C), s32 (**)(void *, void *), 0x110)(&D_F413A0 + 0x40, &func_001DD8C0 + 0x140) != 0;
    }
    return -1;
}
