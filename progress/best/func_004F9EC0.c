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

M2C_UNK func_002A0890(M2C_UNK, M2C_UNK *);          /* extern */
s32 func_002A0A10(u16);                             /* extern */
u8 func_004FC030(s32, void *, s32);                 /* extern */
s32 func_004FC120(M2C_UNK);                         /* extern */
M2C_UNK func_004FE260(void *);                      /* extern */
s32 func_005016B0(s32, s32, s32);                   /* extern */
extern M2C_UNK D_0061CE18;

s32 func_004F9EC0(void *arg0) {
    u8 temp_2;
    void *temp_3;
    void *temp_4;

    if (func_004FC120(1) < 0) {
        return -6;
    }
    func_004FE260(arg0);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), s16 *, 8) = 0;
    temp_3 = M2C_FIELD(arg0, void **, 0x54);
    M2C_FIELD(temp_3, s8 *, 7) = 0;
    M2C_FIELD(temp_3, u8 *, 6) = 0U;
    temp_2 = func_004FC030(arg0 + 0x5C, M2C_FIELD(arg0, void **, 0x54), func_002A0A10(M2C_FIELD(arg0, u16 *, 0x66)));
    temp_4 = M2C_FIELD(arg0, void **, 0x54);
    M2C_FIELD(temp_4, s8 *, 7) = (s8) (temp_2 >> 8);
    M2C_FIELD(temp_4, u8 *, 6) = temp_2;
    if (func_005016B0(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x28) + 2, M2C_FIELD(arg0, s32 *, 0x2C)) < M2C_FIELD(arg0, s32 *, 0x2C)) {
        func_002A0890(7, &D_0061CE18);
        return -5;
    }
    return 1;
}
