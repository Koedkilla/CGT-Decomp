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

M2C_UNK func_003981D0(s32, M2C_UNK *, M2C_UNK *);   /* extern */
extern M2C_UNK D_00631708;
extern M2C_UNK func_002326C8;

s32 func_00232700(void *arg0, s32 arg2, s32 arg3) {
    M2C_FIELD(&D_00631708, s32 *, 0) = arg2;
    M2C_FIELD(&D_00631708, s32 *, 8) = arg3;
    M2C_FIELD(&D_00631708, s32 *, 4) = 0;
    func_003981D0(M2C_FIELD(arg0, s32 *, 0x48C), &func_002326C8, &D_00631708);
    return M2C_FIELD(&D_00631708, s32 *, 4);
}
