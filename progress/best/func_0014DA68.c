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

M2C_UNK func_0032FE28(s32, f32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern s32 D_0055F980;
extern M2C_UNK D_0055F9B8;
extern u32 D_0055FA48;

void func_0014DA68(void *arg0, s32 arg1, f32 fparg0) {
    M2C_UNK var_f12;
    f32 temp_f0;
    f32 temp_f1;
    s32 var_2;

    M2C_FIELD(arg0, f32 *, 0x530) = fparg0;
    if (arg1 == 1) {
        M2C_FIELD(arg0, f32 *, 0x534) = fparg0;
        M2C_FIELD(*((M2C_FIELD(arg0, s32 *, 0x4DC) * 4) + &D_0055F9B8), s32 *, 0x74) = 0;
    } else {
        temp_f0 = M2C_FIELD(arg0, f32 *, 0x534);
        if (temp_f0 != fparg0) {
            var_f12 = 0x3F4CCCCD;
            temp_f1 = fabsf(temp_f0 - fparg0) * 0.011111111f;
            if ((u32) D_0055FA48 < 2U) {
                var_2 = M2C_FIELD((D_0055F980 + (D_0055FA48 * 4)), s32 *, 0x2C4);
            } else {
                var_2 = 0;
            }
            if ((var_2 == 1) || (M2C_FIELD(*((D_0055FA48 * 4) + &D_0055F9B8), s32 *, 0x9C) == 1)) {
                var_f12 = 0x3E800000;
            }
            func_0032FE28(*((M2C_FIELD(arg0, s32 *, 0x4DC) * 4) + &D_0055F9B8), temp_f1, 0x80, 0x80, 0x80, var_f12);
        }
    }
}
