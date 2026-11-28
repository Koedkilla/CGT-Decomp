/* machine draft (m2c), tried by autopilot */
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

M2C_UNK func_0032F5A0(s32, f32, f32, f32, f32, s32, s32, s32, u32, s32, s32); /* extern */
f32 func_003C8438(s32, M2C_UNK);                    /* extern */
extern s32 D_0055F9B0;
extern s32 D_00563EB0;

void func_00251150(void *arg0, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3) {
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_ret;
    u32 temp_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 8);
    temp_f1 = M2C_FIELD(temp_3, f32 *, 0x84);
    temp_f20 = (*M2C_FIELD(temp_3, f32 **, 0x7C) - temp_f1) / (M2C_FIELD(temp_3, f32 *, 0x88) - temp_f1);
    temp_ret = func_003C8438(D_00563EB0, 0x6CDCD80A);
    temp_2 = M2C_BITWISE(u32, temp_ret);
    temp_f0 = temp_ret;
    func_0032F5A0(D_0055F9B0, temp_f0, temp_f0, temp_f0, temp_f0, temp_2 & 0xFF, (temp_2 >> 8) & 0xFF, (temp_2 >> 0x10) & 0xFF, temp_2 >> 0x18, 1, 0);
}
