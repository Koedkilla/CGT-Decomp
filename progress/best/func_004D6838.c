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

M2C_UNK func_004D5560(M2C_UNK);                     /* extern */
s32 func_004D63B0(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
s32 func_004DDD98(M2C_UNK, M2C_UNK *, M2C_UNK *);   /* extern */
extern M2C_UNK D_007F4C10;
extern M2C_UNK D_007F4C40;
extern M2C_UNK D_007F4D80;
extern M2C_UNK func_004D6458;

s32 func_004D6838(void) {
    s32 temp_2;

    func_004D5560(0);
    M2C_FIELD(&D_007F4C10, s32 *, 0) = func_004DDD98(0x210, &D_007F4C10, &func_004D6458);
    if (M2C_FIELD(&D_007F4C10, s32 *, 0) < 0) {
        return 0;
    }
    M2C_FIELD(&D_007F4C10, s32 *, 0xC) = 0;
    temp_2 = (s32) &D_007F4C40 | 0x20000000;
    M2C_FIELD(&D_007F4C10, s32 *, 4) = 0;
    M2C_FIELD(&D_007F4C10, s32 *, 8) = 0;
    M2C_FIELD(&D_007F4C10, s32 *, 0x14) = (s32) ((s32) &D_007F4D80 | 0x20000000);
    M2C_FIELD(&D_007F4C10, s32 *, 0x10) = temp_2;
    M2C_FIELD(temp_2, s16 *, 4) = 0x210;
    M2C_FIELD(temp_2, s8 *, 6) = 0x45;
    M2C_FIELD(temp_2, s8 *, 7) = 0x48;
    M2C_FIELD(temp_2, s32 *, 8) = 0;
    M2C_FIELD(temp_2, s16 *, 2) = 0;
    M2C_FIELD(&D_007F4C10, s32 *, 0x18) = func_004D63B0(0x100, 0x45, 0x210);
    return 1;
}
