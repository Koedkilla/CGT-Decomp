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

M2C_UNK func_00145CB0(void *, void *);              /* extern */
extern void *D_0055F980;

void func_0014DCC0(void *arg0) {
    u64 temp_3;

    temp_3 = M2C_FIELD(arg0, u64 *, 0x620);
    if ((!((temp_3 >> 0xC) & 0xFF & 1) && !((temp_3 >> 0xB) & 0xFF & 1)) || (M2C_FIELD(D_0055F980, s32 *, 0x1FC) & 1)) {
        M2C_FIELD(arg0, u64 *, 0x620) = (u64) (M2C_FIELD(arg0, u64 *, 0x620) & 0xFFFBFFFF);
        func_00145CB0(arg0, arg0);
    }
}
