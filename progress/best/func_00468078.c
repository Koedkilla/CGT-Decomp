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

s32 func_00468C48(s32);                             /* extern */
s32 func_00468E28(M2C_UNK);                         /* extern */
M2C_UNK func_0047A1E8();                            /* extern */
extern M2C_UNK D_007AA6A0;

void func_00468078(void) {
    M2C_FIELD(&D_007AA6A0, s32 *, 0) = 0;
    M2C_FIELD(&D_007AA6A0, s32 *, 0x30) = 0x200;
    M2C_FIELD(&D_007AA6A0, s32 *, 0x2C) = 0x200;
    M2C_FIELD(&D_007AA6A0, s32 *, 4) = 0;
    M2C_FIELD(&D_007AA6A0, s32 *, 8) = 0;
    M2C_FIELD(&D_007AA6A0, s32 *, 0x1C) = 0;
    M2C_FIELD(&D_007AA6A0, s32 *, 0x20) = 0;
    M2C_FIELD(&D_007AA6A0, s32 *, 0xC) = 0;
    M2C_FIELD(&D_007AA6A0, s32 *, 0x14) = 0;
    M2C_FIELD(&D_007AA6A0, s32 *, 0x10) = 0;
    M2C_FIELD(&D_007AA6A0, s32 *, 0x18) = 0;
    M2C_FIELD(&D_007AA6A0, s32 *, 0x28) = 0;
    M2C_FIELD(&D_007AA6A0, s32 *, 0xC) = func_00468E28(0x200);
    M2C_FIELD(&D_007AA6A0, s32 *, 0x14) = func_00468C48(M2C_FIELD(&D_007AA6A0, s32 *, 0x30));
    func_0047A1E8();
    M2C_FIELD(&D_007AA6A0, s32 *, 0x305F4) = 0;
    M2C_FIELD(&D_007AA6A0, s32 *, 0x2E79C) = 0;
    M2C_FIELD(&D_007AA6A0, s32 *, 0x305F0) = 0;
    M2C_FIELD(&D_007AA6A0, s32 *, 0x2E780) = 0;
    M2C_FIELD(&D_007AA6A0, s32 *, 0x2E784) = 0;
    M2C_FIELD(&D_007AA6A0, s32 *, 0x2E78C) = 0;
    M2C_FIELD(&D_007AA6A0, s32 *, 0x2E790) = 0;
    M2C_FIELD(&D_007AA6A0, s32 *, 0x2E794) = 0;
    M2C_FIELD(&D_007AA6A0, s32 *, 0x2E798) = 0;
    M2C_FIELD(&D_007AA6A0, s32 *, 0x2E7A0) = 0;
}
