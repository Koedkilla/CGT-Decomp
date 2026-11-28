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

M2C_UNK func_004C4848(M2C_UNK *, s32);              /* extern */
extern M2C_UNK D_007AA6A0;
extern M2C_UNK D_007F3FD0;

void func_00468238(void) {
    func_004C4848(&D_007F3FD0, 0x680);
    func_004C4848(&D_007F3FD0, 0x340);
    func_004C4848(&D_007F3FD0, 0xDD0);
    func_004C4848(&D_007F3FD0, M2C_FIELD(&D_007AA6A0, s32 *, 0x2E788));
    M2C_FIELD(&D_007AA6A0, s32 *, 0x2E79C) = 0;
    M2C_FIELD(&D_007AA6A0, s32 *, 0x2E780) = 0;
    M2C_FIELD(&D_007AA6A0, s32 *, 0x2E784) = 0;
    M2C_FIELD(&D_007AA6A0, s32 *, 0x2E78C) = 0;
    M2C_FIELD(&D_007AA6A0, s32 *, 0x2E788) = 0;
}
