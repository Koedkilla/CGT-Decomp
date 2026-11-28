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

M2C_UNK func_003D7740(s32, M2C_UNK *, M2C_UNK);     /* extern */
M2C_UNK func_00429548();                            /* extern */
M2C_UNK func_004C7374(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern s32 D_00563ECC;
extern s32 D_00563ED0;
extern s8 D_00563ED4;
extern s32 D_00563ED8;
extern s32 D_00563EE8;
extern M2C_UNK D_00833DE8;

void func_003D7A48(s32 arg0) {
    if (D_00563ED0 != 0) {
        D_00563EE8 = arg0;
        if (arg0 == 0) {
            func_003D7740(D_00563ED0, &D_00833DE8, 0);
        }
        D_00563ED4 = 1;
        D_00563ECC = -1;
        D_00563ED0 = 0;
        func_004C7374(&D_00833DE8, 0, 0x800);
        D_00563ED8 = 0;
        func_00429548();
    }
}
