/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

s32 func_002F8448(s32, s32);                        /* extern */
extern s32 D_0055F980;

void func_004B04D8(void *arg0) {
    s32 temp_2;
    s32 temp_5;

    if (M2C_FIELD(arg0, s32 *, 0x284) == 1) {
        temp_5 = M2C_FIELD(arg0, s32 *, 0x288);
        if (temp_5 != 0) {
            temp_2 = func_002F8448(D_0055F980, temp_5);
            if (temp_2 != M2C_FIELD(arg0, s32 *, 0x280)) {
                M2C_FIELD(arg0, s32 *, 0x280) = temp_2;
                if (temp_2 == 0) {
                    M2C_FIELD(arg0, s32 *, 0x288) = 0;
                }
            }
        }
    }
}
