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

void *func_004BD7E0(M2C_UNK, M2C_UNK);              /* extern */
extern s32 (*D_00552F04)(s32);

void me_playloopedsound_cb1(void *arg0, void *arg1) {
    s32 temp_2;
    void *temp_16;

    temp_16 = func_004BD7E0(8, 0x6E);
    temp_2 = D_00552F04(arg1 + 0xD8);
    M2C_FIELD(arg0, void **, 0x14) = temp_16;
    M2C_FIELD(temp_16, s32 *, 0) = temp_2;
    M2C_FIELD(temp_16, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 0x478);
}
