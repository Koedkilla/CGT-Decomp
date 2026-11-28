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

M2C_UNK func_0035C600(s32, f32, f32);               /* extern */

void func_0035C640(void *arg0, void *arg1) {
    s32 temp_6;

    M2C_FIELD(arg0, void **, 0xF0) = arg1;
    temp_6 = M2C_FIELD(arg1, s32 *, 4);
    if (!(((temp_6 >> 4) ^ 1) & 1)) {
        M2C_FIELD(arg0, s32 *, 0xF4) = 0;
        goto block_7;
    }
    if (arg1 == NULL) {
        M2C_FIELD(arg0, s32 *, 0xF4) = 0;
block_7:
        M2C_FIELD(arg0, s32 *, 0xF8) = 0;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xE0) = (s32) ((M2C_FIELD(arg0, s32 *, 0xE0) & 8) | temp_6);
    func_0035C600(temp_6, M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0xC));
}
