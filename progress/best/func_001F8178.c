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

s32 func_00116DE8(void *);                          /* extern */
M2C_UNK func_001FBFC8(void *);                      /* extern */
extern s8 D_0055F920;
extern M2C_UNK D_00636278;

void func_001F8178(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0x11) != D_0055F920) && ((u32) M2C_FIELD(arg0, u32 *, 0x29C) < 3U) && (func_00116DE8(arg0) == 0) && (*(M2C_FIELD(arg0, u8 *, 0x11) + &D_00636278) != 0)) {
        func_001FBFC8(arg0);
    }
}
