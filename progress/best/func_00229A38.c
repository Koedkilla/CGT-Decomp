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

M2C_UNK func_001D81B8(void *, M2C_UNK, void **, M2C_UNK); /* extern */
extern s8 D_0055F920;

void func_00229A38(void *arg0, s32 arg2, s32 arg3) {
    void **temp_8;
    void *temp_6;

    temp_8 = M2C_FIELD(arg0, void ***, 0x7D8);
    if ((temp_8 != NULL) && (arg2 != 0) && (arg3 >= -1) && (arg3 >= 8) && (arg3 < 0xC) && ((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u8 *, 0x7E) > 0)) {
        temp_6 = *temp_8;
        if (temp_6 != NULL) {
            if (M2C_FIELD(temp_6, u8 *, 0x11) == D_0055F920) {
                func_001D81B8(temp_6, 0, temp_8, 0x41C80000);
            } else {
                func_001D81B8(temp_6, 0, temp_8, 0x42480000);
            }
        }
    }
}
