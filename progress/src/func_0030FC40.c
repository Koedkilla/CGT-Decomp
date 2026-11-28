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

M2C_UNK func_003E6698(s32, s32, M2C_UNK, f32, f32, f32); /* extern */
extern s32 D_0055F930;
extern void *D_0055F980;

void func_0030FC40(void *arg0, s32 arg1, s32 arg2) {
    void *temp_2;
    void *temp_2_2;

    if (M2C_FIELD(arg0, s32 *, 0x34) != arg1) {
        M2C_FIELD(arg0, s32 *, 0x34) = arg1;
        if ((arg1 >= 0) && (arg1 < (s32) M2C_FIELD(arg0, u8 *, 0))) {
            temp_2 = (arg1 * 0x14) + M2C_FIELD(arg0, s32 *, 4);
            func_003E6698(D_0055F930, M2C_FIELD(temp_2, s32 *, 4), 0, M2C_FIELD(temp_2, f32 *, 8), M2C_FIELD(temp_2, f32 *, 0xC), M2C_FIELD(temp_2, f32 *, 0x10));
        } else if (arg2 == 1) {
            temp_2_2 = M2C_FIELD(D_0055F980, void **, 0xAC);
            func_003E6698(D_0055F930, M2C_FIELD(temp_2_2, s32 *, 0), 0, M2C_FIELD(temp_2_2, f32 *, 8), M2C_FIELD(temp_2_2, f32 *, 0x10), 1.0f);
        }
    }
}
