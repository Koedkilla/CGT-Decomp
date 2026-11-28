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

M2C_UNK func_00243270(void *, f32);                 /* extern */
f32 func_004BDD68(void *, f32, M2C_UNK, f32);       /* extern */
extern void *D_0055F988;

void func_002431E0(void *arg0) {
    f32 temp_f0;
    f32 temp_f20;
    void *temp_4;

    temp_f20 = M2C_FIELD(arg0, f32 *, 0xA4);
    if (temp_f20 != 0.0f) {
        temp_4 = M2C_FIELD(arg0, void **, 0x20);
        if ((M2C_FIELD(temp_4, u8 *, 0x54F) != 0) && (M2C_FIELD(arg0, s32 *, 0x9C) != 0)) {
            temp_f0 = func_004BDD68(temp_4, temp_f20, 0, M2C_FIELD(temp_4, f32 *, 0x554) * (M2C_FIELD(D_0055F988, f32 *, 0xB0) * 100.0f));
            M2C_FIELD(arg0, f32 *, 0xA4) = temp_f0;
            func_00243270(arg0, temp_f0 - temp_f20);
        }
    }
}
