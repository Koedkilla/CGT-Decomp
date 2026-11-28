/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

M2C_UNK func_00297998(s32, M2C_UNK);                /* extern */
M2C_UNK func_00298D68(s32);                         /* extern */
M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_004CA1E8(s32);                         /* extern */
M2C_UNK gs_http_00453488(void *);                   /* extern */
extern M2C_UNK D_00613478;
extern M2C_UNK D_006134E0;
extern M2C_UNK D_00613580;

void gs_http_00453fa0(void *arg0) {
    s32 temp_2;

    if (arg0 == NULL) {
        func_003543E8(&D_00613478, 0x123, &D_006134E0);
    }
    if (M2C_FIELD(arg0, s32 *, 0xCC) == 0) {
        func_003543E8(&D_00613478, 0x124, &D_00613580);
    }
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    func_004CA1E8(M2C_FIELD(arg0, s32 *, 0x14));
    temp_2 = M2C_FIELD(arg0, s32 *, 0xCC);
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = temp_2;
    func_004CA1E8(M2C_FIELD(arg0, s32 *, 0x18));
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s16 *, 0x20) = 0;
    func_004CA1E8(M2C_FIELD(arg0, s32 *, 0x24));
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    func_00297998(M2C_FIELD(arg0, s32 *, 0x44), 2);
    func_00298D68(M2C_FIELD(arg0, s32 *, 0x44));
    M2C_FIELD(arg0, s32 *, 0x44) = -1;
    gs_http_00453488(arg0 + 0x4C);
    gs_http_00453488(arg0 + 0x6C);
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xD0) = (s32) (M2C_FIELD(arg0, s32 *, 0xD0) + 1);
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
}
