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

M2C_UNK func_004C5448(void *);                      /* extern */

void func_00348378(void *arg0, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 fparg0, f32 fparg1, f32 fparg2) {
    void *temp_16;

    temp_16 = M2C_FIELD(arg0, s32 *, 4) + (M2C_FIELD(arg0, s32 *, 8) * 0x108);
    func_004C5448(temp_16);
    M2C_FIELD(temp_16, s32 *, 0x104) = arg5;
    M2C_FIELD(temp_16, f32 *, 0xF0) = fparg0;
    M2C_FIELD(temp_16, f32 *, 0xF4) = fparg1;
    M2C_FIELD(temp_16, f32 *, 0xF8) = fparg2;
    M2C_FIELD(temp_16, s32 *, 0xFC) = arg3;
    M2C_FIELD(temp_16, s32 *, 0x100) = (s32) ((((M2C_FIELD(temp_16, s32 *, 0x100) & ~0x7F) | (arg2 & 0x7F)) & ~0x80) | ((arg4 & 1) << 7));
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
}
