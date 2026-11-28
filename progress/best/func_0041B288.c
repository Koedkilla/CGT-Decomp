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

M2C_UNK func_003F2990(void *);                      /* extern */
M2C_UNK func_003F4E30(void *);                      /* extern */
extern s32 D_00567B40;

void func_0041B288(void *arg0) {
    void *temp_4;

    if (D_00567B40 != 0) {
        temp_4 = M2C_FIELD(arg0, void **, 0x14);
        if (M2C_FIELD(temp_4, s32 *, 0x320) == 1) {
            func_003F2990(temp_4);
        }
        func_003F4E30(M2C_FIELD(arg0, void **, 0x14));
    }
}
