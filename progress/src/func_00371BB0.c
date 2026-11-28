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

M2C_UNK func_004C7848(void *, void *);              /* extern */
extern u8 D_005623E8;

void func_00371BB0(void *arg0) {
    if ((u8) D_005623E8 < 0xFEU) {
        M2C_FIELD(arg0, s32 *, 0x230) = 1;
        func_004C7848((D_005623E8 * 0x8C) + arg0, arg0 + 0x50D4);
        M2C_FIELD(arg0, s32 *, 0x234) = 1;
        M2C_FIELD(arg0, s32 *, 0x230) = 0;
    }
}
