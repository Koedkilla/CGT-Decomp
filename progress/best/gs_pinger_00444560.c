/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK D_00611A20;
extern M2C_UNK D_00611A60;
extern M2C_UNK D_00611A70;

void gs_pinger_00444560(void *arg0, void *arg1) {
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_16_4;
    void *temp_16_5;

    if (arg0 == NULL) {
        func_003543E8(&D_00611A20, 0xC1, &D_00611A70);
    }
    if (arg1 == NULL) {
        func_003543E8(&D_00611A20, 0xC2, &D_00611A60);
    }
    M2C_FIELD(arg1, u8 *, 0) = (u8) M2C_FIELD(arg0, u8 *, 0);
    temp_16 = arg1 + 1;
    M2C_FIELD(arg1, u8 *, 1) = (u8) M2C_FIELD(arg0, u8 *, 1);
    temp_16_2 = temp_16 + 1;
    M2C_FIELD(temp_16, s8 *, 1) = (s8) ((u16) M2C_FIELD(arg0, u16 *, 2) >> 8);
    temp_16_3 = temp_16_2 + 1;
    M2C_FIELD(temp_16_2, u8 *, 1) = (u8) M2C_FIELD(arg0, u16 *, 2);
    temp_16_4 = temp_16_3 + 1;
    M2C_FIELD(temp_16_3, s8 *, 1) = (s8) ((u16) M2C_FIELD(arg0, u16 *, 4) >> 8);
    temp_16_5 = temp_16_4 + 1;
    M2C_FIELD(temp_16_4, u8 *, 1) = (u8) M2C_FIELD(arg0, u16 *, 4);
    M2C_FIELD(temp_16_5, s8 *, 1) = (s8) ((u16) M2C_FIELD(arg0, u16 *, 6) >> 8);
    M2C_FIELD((temp_16_5 + 1), u8 *, 1) = (u8) M2C_FIELD(arg0, u16 *, 6);
}
