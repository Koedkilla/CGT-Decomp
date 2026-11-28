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

s32 func_00282FC0(M2C_UNK, s32);                    /* extern */
M2C_UNK func_003BE130(s32);                         /* extern */
M2C_UNK func_003BE180(s32);                         /* extern */
s32 func_003BE1C8();                                /* extern */
s32 func_003BE1F0(s32);                             /* extern */
extern s32 D_00552E58;
extern void *D_0055F9CC;
extern s32 D_006270A4;

void func_00263FE0(s32 arg0) {
    s32 temp_2;
    s32 temp_2_3;
    void *temp_2_2;
    void *temp_2_4;

    temp_2 = func_003BE1C8();
    if ((temp_2 == 1) && (func_00282FC0(0x4A, D_006270A4) == temp_2)) {
        func_003BE130(arg0);
        temp_2_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
        M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK, void *), 0xF4)(D_0055F9CC + M2C_FIELD(temp_2_2, s16 *, 0xF0), D_00552E58, 0x14, 0, D_0055F9CC);
        return;
    }
    temp_2_3 = func_003BE1F0(arg0);
    if ((temp_2_3 == 1) && (func_00282FC0(0x4B, D_006270A4) == temp_2_3)) {
        func_003BE180(arg0);
        temp_2_4 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
        M2C_FIELD(temp_2_4, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK, void *), 0xF4)(D_0055F9CC + M2C_FIELD(temp_2_4, s16 *, 0xF0), D_00552E58, 0x14, 0, D_0055F9CC);
    }
}
