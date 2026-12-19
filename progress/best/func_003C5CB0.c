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

s32 func_004BD200(s32, s32, M2C_UNK *, M2C_UNK);    /* extern */
M2C_UNK func_004BD3C8(s32, M2C_UNK);                /* extern */
M2C_UNK func_004BD560(s32, s32 *);                  /* extern */
s32 func_004BD7E0(M2C_UNK, M2C_UNK);                /* extern */
extern s32 D_00563E68;
extern s32 D_00563E8C;
extern s32 D_00563E90;
extern s32 D_00563E94;
extern M2C_UNK D_00609C90;

void func_003C5CB0(void) {
    s32 temp_2;

    if (D_00563E68 != 0) {
        func_004BD3C8(D_00563E68, 3);
    }
    temp_2 = func_004BD200(func_004BD7E0(0x64, 0x79), D_00563E94, &D_00609C90, 0x79);
    D_00563E68 = temp_2;
    D_00563E8C = 0;
    D_00563E90 = 0;
    func_004BD560(temp_2, &D_00563E90);
}
