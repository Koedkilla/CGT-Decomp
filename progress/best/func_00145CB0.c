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

M2C_UNK func_00146FC8(void *, M2C_UNK);             /* extern */
M2C_UNK func_00186CB8(void *, s32);                 /* extern */
extern void *D_0055F980;
extern M2C_UNK D_0055F9B8;

void func_00145CB0(void *arg0) {
    void *temp_4;

    temp_4 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(temp_4, s32 *, 8) == 2) {
        func_00186CB8(temp_4, M2C_FIELD(temp_4, s32 *, 0xC));
        if (!(M2C_FIELD(D_0055F980, s32 *, 0x1FC) & 1)) {
            func_00146FC8(arg0, 0);
        }
        M2C_FIELD(arg0, f32 *, 0x534) = 65.0f;
        M2C_FIELD(arg0, f32 *, 0x530) = 65.0f;
        M2C_FIELD(*((M2C_FIELD(arg0, s32 *, 0x4DC) * 4) + &D_0055F9B8), s32 *, 0x74) = 0;
    }
}
