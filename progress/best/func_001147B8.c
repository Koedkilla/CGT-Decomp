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

M2C_UNK func_001084D0();                            /* extern */
M2C_UNK func_00109D78(void *);                      /* extern */
M2C_UNK func_00112848(u8);                          /* extern */
M2C_UNK func_001A8090(void *);                      /* extern */
extern M2C_UNK D_F90B80;
extern M2C_UNK func_003766B0;

void func_001147B8(void) {
    u8 temp_4;

    func_001A8090(&func_003766B0 + 0x58);
    func_00109D78((M2C_FIELD(&D_F90B80, s32 *, 0x5BD0) * 0xE90) + (&D_F90B80 + 0x470));
    temp_4 = *(u8 *)0xF967F0;
    M2C_FIELD(&D_F90B80, s32 *, 0x404) = 1;
    M2C_FIELD(&D_F90B80, s32 *, 0x5C58) = (s32) temp_4;
    M2C_FIELD(&D_F90B80, s32 *, 0x5C60) = 0;
    M2C_FIELD(&D_F90B80, s32 *, 0x5C5C) = 0;
    func_00112848(temp_4);
    func_001084D0();
}
