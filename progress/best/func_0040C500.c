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

M2C_UNK func_004BF1E0(void *, void *, M2C_UNK);     /* extern */

void *func_0040C500(void *arg0) {
    void *var_2;

    var_2 = arg0 + 0x470;
    if (M2C_FIELD(arg0, s32 *, 0x4B0) == 0) {
        func_004BF1E0(arg0 + 0x430, arg0 + 0x470, 0);
        M2C_FIELD(arg0, s32 *, 0x4B0) = 1;
        var_2 = arg0 + 0x470;
    }
    return var_2;
}
