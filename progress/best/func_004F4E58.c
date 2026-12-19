/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

M2C_UNK func_002A4EA8(void *, M2C_UNK *, M2C_UNK);  /* extern */
M2C_UNK func_002CF198(void *, void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_002D05B0(void *, void *);              /* extern */
M2C_UNK func_004C7E28(void *, M2C_UNK *, M2C_UNK);  /* extern */
s32 func_004F4C68(M2C_UNK, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK func_004F55A0(void *);                      /* extern */
M2C_UNK func_004F5E60(void *, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_004F7EC8(s32, M2C_UNK *, void *);      /* extern */
M2C_UNK func_004F8120(void *, s32, M2C_UNK);        /* extern */
extern M2C_UNK D_0061C3A0;
extern M2C_UNK D_0061C3B8;
extern M2C_UNK D_0061C3D0;
extern M2C_UNK D_0061C3F0;
extern M2C_UNK D_0061C408;
extern M2C_UNK D_0061C420;
extern M2C_UNK func_004F5050;
extern M2C_UNK func_004F5188;
extern M2C_UNK func_004F53B8;
extern M2C_UNK func_004F5638;
extern M2C_UNK func_004F5658;
extern M2C_UNK func_004F5878;

s32 func_004F4E58(void *arg0, void *arg1) {
    s32 temp_2;

    M2C_FIELD(arg0, s32 *, 0x2638) = func_004F4C68(0, 0xFF, &D_0061C3A0);
    M2C_FIELD(arg0, s32 *, 0x263C) = func_004F4C68(0, 0xFF, &D_0061C3B8);
    M2C_FIELD(arg0, s32 *, 0x2640) = func_004F4C68(0, 0xFF, &D_0061C3D0);
    M2C_FIELD(arg0, s32 *, 0x2644) = func_004F4C68(0, 0xFF, &D_0061C3F0);
    temp_2 = func_004F4C68(1, 1, &D_0061C408);
    M2C_FIELD(arg0, void **, 0x138) = arg1;
    M2C_FIELD(arg0, s32 *, 0x2E8C) = temp_2;
    func_004F7EC8(M2C_FIELD(arg1, s32 *, 0xA4), &func_004F5188, arg0);
    func_004F7EC8(M2C_FIELD(arg1, s32 *, 0xA8), &func_004F53B8, arg0);
    func_004F8120(arg0 + 0x2648, M2C_FIELD(arg1, s32 *, 0xB0), 0);
    func_004F5E60(arg0 + 0x118, 0, &func_004F5638, &func_004F5658);
    func_004F55A0(arg0);
    M2C_FIELD(arg0, void **, 0) = arg0;
    func_004C7E28(arg0 + 0x14, &D_0061C420, 0x10);
    M2C_FIELD(arg0, s64 *, 0x40) = 0x5DC;
    M2C_FIELD(arg0, s16 *, 0x30) = -0x77DE;
    M2C_FIELD(arg0, M2C_UNK **, 0xCC) = &func_004F5878;
    M2C_FIELD(arg0, M2C_UNK **, 0xC8) = &func_004F5050;
    func_002A4EA8(arg0, &func_004F5050, -0x77DE);
    func_002D05B0(arg0, arg0 + 0x2E80);
    func_002CF198(arg0 + 0x28, arg0, 1, 0xE);
    return 0;
}
