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

void me_displayoverlaysprite_cb1(void *arg0, void *arg1) {
    void *temp_2;

    temp_2 = func_004BD7E0(0x18, 0x6E);
    M2C_FIELD(arg0, void **, 0x14) = temp_2;
    M2C_FIELD(temp_2, s32 *, 0) = (s32) M2C_FIELD(arg1, s32 *, 0x250);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 0x494);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 0x718);
    M2C_FIELD(temp_2, f32 *, 0xC) = (f32) M2C_FIELD(arg1, f32 *, 0x9D4);
    M2C_FIELD(temp_2, f32 *, 0x10) = (f32) M2C_FIELD(arg1, f32 *, 0xC58);
    M2C_FIELD(temp_2, f32 *, 0x14) = (f32) M2C_FIELD(arg1, f32 *, 0xEB4);
}
