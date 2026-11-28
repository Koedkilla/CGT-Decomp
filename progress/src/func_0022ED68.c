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

M2C_UNK func_0032ACE8(s32);                         /* extern */
extern void *D_0055F988;
extern s32 D_0055F9F8;

void func_0022ED68(void *arg0, void *arg1) {
    if (((M2C_FIELD(arg0, s32 *, 0) != 1) || !(M2C_FIELD(arg1, f32 *, 0x18) < M2C_FIELD(arg0, f32 *, 0x240))) && !(M2C_FIELD(arg0, s32 *, 0x248) & 0x200) && ((u32) (M2C_FIELD(arg0, u32 *, 0x230) + 0x3E8) < (u32) M2C_FIELD(D_0055F988, u32 *, 0x14))) {
        func_0032ACE8(D_0055F9F8);
        M2C_FIELD(arg0, u32 *, 0x230) = (u32) M2C_FIELD(D_0055F988, u32 *, 0x14);
    }
}
