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

M2C_UNK func_00480188(void *, f32);                 /* extern */

void func_004959C0(void *arg1, f32 fparg0, f32 fparg2) {
    s32 temp_3;

    temp_3 = M2C_FIELD(arg1, s32 *, 0x59C);
    if (!(temp_3 & 2)) {
        M2C_FIELD(arg1, f32 *, 0x270) = fparg0;
        M2C_FIELD(arg1, s32 *, 0x59C) = (s32) (temp_3 | 2);
        if (!(M2C_FIELD(arg1, s32 *, 0x5A0) & 2)) {
            M2C_FIELD(arg1, s32 *, 0x374) = 1;
            M2C_FIELD(arg1, f32 *, 0x384) = 1.0f;
            M2C_FIELD(arg1, f32 *, 0x270) = 0.0f;
            M2C_FIELD(arg1, s32 *, 0x304) = 1;
        }
        func_00480188(arg1, fparg2);
    }
}
