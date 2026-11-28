/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

M2C_UNK func_004374E8(s32, M2C_UNK *);              /* extern */
extern s32 D_00569108;
extern s32 D_0056910C;
extern M2C_UNK D_007A74D0;

M2C_UNK *func_00436700(s32 arg0) {
    s32 var_4;

    var_4 = arg0;
    if ((var_4 != 0) || (var_4 = D_00569108, (var_4 != 0))) {
        return var_4 + 0x10;
    }
    func_004374E8(D_0056910C ^ 0x38F371E6, &D_007A74D0);
    return &D_007A74D0;
}
