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

M2C_UNK func_001F0068(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
extern s8 D_0055F920;
extern void *D_0055F988;
extern u32 D_006233EC;
extern M2C_UNK D_00636278;

void func_001FB158(void *arg0) {
    u8 temp_4;

    temp_4 = M2C_FIELD(arg0, u8 *, 0x11);
    if (((temp_4 == D_0055F920) || (*(temp_4 + &D_00636278) == 0)) && !(M2C_FIELD(arg0, s32 *, 0xF00) & 0x01000000) && ((D_006233EC == 0) || ((u32) M2C_FIELD(D_0055F988, u32 *, 0x14) >= (u32) (D_006233EC + 0x1388)))) {
        D_006233EC = M2C_FIELD(D_0055F988, u32 *, 0x14);
        func_001F0068(arg0, 0x485, 0x485, 1, 1, 0, 0, 0, 0, 0, 7, 0);
    }
}
